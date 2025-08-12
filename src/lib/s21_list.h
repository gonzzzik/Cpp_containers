#ifndef S21_LIST_H
#define S21_LIST_H

#include <algorithm>
#include <cstddef>
#include <initializer_list>
#include <iterator>
#include <type_traits>

namespace s21 {

template <typename T>
class list;

template <typename T, bool IsConst>
class ListBaseIterator;

template <typename T>
using ListIterator = ListBaseIterator<T, false>;

template <typename T>
using ListConstIterator = ListBaseIterator<T, true>;

template <typename T>
class list {
 public:
  using value_type = T;
  using reference = T&;
  using const_reference = const T&;
  using iterator = ListIterator<T>;
  using const_iterator = ListConstIterator<T>;
  using size_type = size_t;

  // Constructors
  list() : size_(0U) {
    sentinel_ = new Node(nullptr, nullptr);
    sentinel_->prev = sentinel_;
    sentinel_->next = sentinel_;
  }

  list(size_type n) : list() {
    if (n > max_size()) throw std::length_error("Size bigger than max size");
    if (n) {
      for (size_type i = 0; i < n; ++i) {
        push_back(value_type());
      }
    }
  }

  list(std::initializer_list<value_type> const& items) : list() {
    for (const auto& item : items) push_back(item);
  }

  list(const list& l) : list() {
    for (const auto& val : l) push_back(val);
  }

  list(list&& l) noexcept : list() { swap(l); }

  // Destructor
  ~list() {
    clear();
    delete sentinel_;
  }

  // Operators
  list& operator=(const list& l) {
    if (this != &l) {
      list(l).swap(*this);
    }
    return *this;
  }

  list& operator=(list&& l) {
    if (this != &l) {
      clear();
      swap(l);
    }
    return *this;
  }

  // Accessors
  inline const_reference front() const noexcept {
    return sentinel_->next->value;
  }

  inline const_reference back() const noexcept {
    return sentinel_->prev->value;
  }

  // Iterators
  inline iterator begin() noexcept { return iterator(sentinel_->next); }

  inline const_iterator begin() const noexcept {
    return const_iterator(sentinel_->next);
  }

  inline const_iterator cbegin() const noexcept {
    return const_iterator(sentinel_->next);
  }

  inline iterator end() noexcept { return iterator(sentinel_); }

  inline const_iterator end() const noexcept {
    return const_iterator(sentinel_);
  }

  inline const_iterator cend() const noexcept {
    return const_iterator(sentinel_);
  }

  // Getters
  inline bool empty() const noexcept { return !size_; }

  inline size_type size() const noexcept { return size_; }

  inline size_type max_size() const noexcept {
    return std::numeric_limits<size_type>::max() / sizeof(Node);
  }

  // Modifiers
  void clear() noexcept {
    Node* curr = sentinel_->next;
    while (curr != sentinel_) {
      Node* next_to_del = curr->next;
      delete curr;
      curr = next_to_del;
    }
    sentinel_->prev = sentinel_;
    sentinel_->next = sentinel_;
    size_ = 0;
  }

  iterator insert(iterator pos, const_reference value) {
    Node* curr_node = pos.current_;
    Node* new_node = new Node(curr_node->prev, curr_node, value);

    curr_node->prev->next = new_node;
    curr_node->prev = new_node;

    ++size_;
    return iterator(new_node);
  }

  template <class InputIterator>
  iterator insert(iterator pos, InputIterator first, InputIterator last) {
    if (first == last) return pos;

    list tmp;
    for (; first != last; ++first) tmp.push_back(*first);

    Node* prev_node = pos.current_->prev;
    splice(pos, tmp);

    return iterator(prev_node->next);
  }

  void erase(iterator pos) {
    if (pos == end()) return;

    Node* to_del = pos.current_;
    Node* prev_node = to_del->prev;
    Node* next_node = to_del->next;

    prev_node->next = next_node;
    next_node->prev = prev_node;

    delete to_del;
    --size_;
  }

  void push_back(const_reference value) {
    Node* tail = sentinel_->prev;
    Node* new_node = new Node(tail, sentinel_, value);

    tail->next = new_node;
    sentinel_->prev = new_node;

    ++size_;
  }

  void pop_back() {
    Node* tail = sentinel_->prev;
    Node* new_tail = tail->prev;

    new_tail->next = sentinel_;
    sentinel_->prev = new_tail;

    delete tail;
    --size_;
  }

  void push_front(const_reference value) {
    Node* new_head = new Node(sentinel_, sentinel_->next, value);

    sentinel_->next->prev = new_head;
    sentinel_->next = new_head;

    if (sentinel_->prev == sentinel_) sentinel_->prev = new_head;
    ++size_;
  }

  void pop_front() {
    Node* head = sentinel_->next;
    Node* new_head = head->next;

    sentinel_->next = new_head;
    new_head->prev = sentinel_;

    if (head == sentinel_->prev) sentinel_->prev = sentinel_;

    delete head;
    --size_;
  }

  void swap(list& other) {
    std::swap(sentinel_, other.sentinel_);
    std::swap(size_, other.size_);
  }

  void merge(list& other) {
    if (this == &other || other.empty()) return;

    Node* this_curr = sentinel_->next;
    Node* other_curr = other.sentinel_->next;
    Node* last = sentinel_;

    while (this_curr != sentinel_ && other_curr != other.sentinel_) {
      if (this_curr->value <= other_curr->value) {
        last->next = this_curr;
        this_curr->prev = last;
        last = this_curr;
        this_curr = this_curr->next;
      } else {
        Node* o_next = other_curr->next;

        last->next = other_curr;
        other_curr->prev = last;
        other_curr->next = this_curr;
        this_curr->prev = other_curr;

        last = other_curr;
        other_curr = o_next;
      }
    }

    if (other_curr != other.sentinel_) {
      last->next = other_curr;
      other_curr->prev = last;

      sentinel_->prev = other.sentinel_->prev;
      sentinel_->prev->next = sentinel_;
    }

    size_ += other.size_;
    other.sentinel_->next = other.sentinel_;
    other.sentinel_->prev = other.sentinel_;
    other.size_ = 0;
  }

  void splice(const_iterator pos, list& other) noexcept {
    if (this == &other || other.empty()) return;

    Node* other_head = other.sentinel_->next;
    Node* other_tail = other.sentinel_->prev;
    const size_type other_size = other.size_;

    other.sentinel_->prev = other.sentinel_;
    other.sentinel_->next = other.sentinel_;
    other.size_ = 0;

    Node* pos_prev = pos.current_->prev;
    Node* pos_next = pos.current_;

    pos_prev->next = other_head;
    other_head->prev = pos_prev;

    other_tail->next = pos_next;
    pos_next->prev = other_tail;

    size_ += other_size;
  }

  void reverse() {
    if (empty()) return;

    Node* curr_node = sentinel_;
    do {
      Node* tmp = curr_node->next;
      curr_node->next = curr_node->prev;
      curr_node->prev = tmp;
      curr_node = tmp;
    } while (curr_node != sentinel_);
  }

  void unique() noexcept {
    if (size_ < 2) return;

    Node* curr = sentinel_->next;
    while (curr != sentinel_ && curr->next != sentinel_) {
      if (curr->value == curr->next->value) {
        Node* remove = curr->next;

        curr->next = remove->next;
        remove->next->prev = curr;

        delete remove;
        --size_;
      } else {
        curr = curr->next;
      }
    }
  }

  void sort() {
    if (size_ < 2) return;

    list right;
    list left;

    const size_type middle = size_ / 2;

    for (size_type i = 0; i < middle; ++i) {
      left.push_back(front());
      pop_front();
    }

    while (!empty()) {
      right.push_back(front());
      pop_front();
    }

    left.sort();
    right.sort();

    left.merge(right);

    swap(left);
  }

  // bonus methods
  template <typename... Args>
  iterator insert_many(const_iterator pos, Args&&... args) {
    static_assert((std::is_constructible_v<value_type, Args&&> && ...),
                  "Arguments must be convertible to list type");

    if constexpr (sizeof...(Args) == 0) return iterator(pos.current_);

    list data;
    (data.push_back(std::forward<Args>(args)), ...);

    iterator first = data.begin();

    splice(pos, data);

    return first;
  }

  template <typename... Args>
  void insert_many_back(Args&&... args) {
    insert_many(cend(), std::forward<Args>(args)...);
  }

  template <typename... Args>
  void insert_many_front(Args&&... args) {
    insert_many(cbegin(), std::forward<Args>(args)...);
  }

 private:
  struct Node {
    Node* prev;
    Node* next;
    value_type value;

    template <typename... Args>
    Node(Node* p, Node* n, Args&&... args)
        : prev(p), next(n), value(std::forward<Args>(args)...) {}
  };

  Node* sentinel_;
  size_type size_;

  friend class ListBaseIterator<T, true>;
  friend class ListBaseIterator<T, false>;
};

template <typename T, bool IsConst>
class ListBaseIterator {
 public:
  using iterator_category = std::bidirectional_iterator_tag;
  using difference_type = std::ptrdiff_t;
  using value_type = T;
  using pointer = std::conditional_t<IsConst, const T*, T*>;
  using reference = std::conditional_t<IsConst, const T&, T&>;
  using list_type = list<T>;
  using node_type = typename list_type::Node;
  using node_ptr = node_type*;

  constexpr ListBaseIterator() noexcept : current_(nullptr) {}
  explicit constexpr ListBaseIterator(node_ptr node) noexcept
      : current_(node) {}
  ListBaseIterator(const ListBaseIterator<T, false>& other) noexcept
      : current_(other.current_) {}

  ListBaseIterator& operator=(const ListBaseIterator& other) noexcept = default;

  constexpr reference operator*() const noexcept { return current_->value; }
  pointer operator->() const noexcept { return &current_->value; }

  ListBaseIterator& operator++() {
    current_ = current_->next;
    return *this;
  }

  ListBaseIterator operator++(int) {
    ListBaseIterator tmp = *this;
    current_ = current_->next;
    return tmp;
  }

  ListBaseIterator& operator--() {
    current_ = current_->prev;
    return *this;
  }

  ListBaseIterator operator--(int) {
    ListBaseIterator tmp = *this;
    current_ = current_->prev;
    return tmp;
  }

  bool operator==(const ListBaseIterator& other) const noexcept {
    return current_ == other.current_;
  }

  bool operator!=(const ListBaseIterator& other) const noexcept {
    return current_ != other.current_;
  }

 private:
  node_type* current_;
  friend class list<T>;
  friend class ListBaseIterator<T, !IsConst>;
};

}  // namespace s21

#endif