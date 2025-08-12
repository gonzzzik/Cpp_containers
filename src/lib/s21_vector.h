#ifndef S21_VCTR_H
#define S21_VCTR_H

#include <algorithm>
#include <initializer_list>
#include <iterator>
#include <limits>
#include <type_traits>

namespace s21 {

template <typename T>
class vector;

template <typename T, bool IsConst>
class VectorBaseIterator;

template <typename T>
using VectorIterator = VectorBaseIterator<T, false>;

template <typename T>
using VectorConstIterator = VectorBaseIterator<T, true>;

template <typename T, bool IsConst>
class BaseVectorReverseIterator;

template <typename T>
using VectorReverseIterator = BaseVectorReverseIterator<T, false>;

template <typename T>
using VectorReverseConstIterator = BaseVectorReverseIterator<T, true>;

template <typename T>
class vector {
 public:
  // Vector Member type
  using value_type = T;
  using reference = T&;
  using const_reference = const T&;
  using size_type = size_t;
  using iterator = VectorIterator<T>;
  using const_iterator = VectorConstIterator<T>;
  using reverse_iterator = VectorReverseIterator<T>;
  using const_reverse_iterator = VectorReverseConstIterator<T>;

  // Constructors
  constexpr vector() noexcept : size_(0U), capacity_(0U), arr_(nullptr) {}

  explicit vector(size_type n) : size_(n), capacity_(n), arr_(nullptr) {
    if (n > max_size()) throw std::length_error("Size bigger than max size");
    if (n > 0) {
      arr_ = new value_type[capacity_]();
    }
  }

  vector(size_type n, value_type val) : vector(n) {
    if (n > 0) {
      try {
        std::uninitialized_fill_n(begin(), size_, val);
      } catch (...) {
        delete[] arr_;
        throw;
      }
    }
  }

  vector(std::initializer_list<value_type> const& items)
      : vector(items.size()) {
    if (size_) {
      std::copy(items.begin(), items.end(), arr_);
    }
  }

  vector(const vector& v) : vector(v.size()) {
    if (size_) std::copy(v.begin(), v.end(), arr_);
  }

  vector(vector&& v) noexcept : vector() { swap(v); }

  // Destructor
  ~vector() noexcept {
    if (arr_) {
      delete[] arr_;
      size_ = 0;
      capacity_ = 0;
    }
  };

  // Operators overloads
  vector& operator=(const vector& v) noexcept {
    if (this != &v) {
      if (capacity_ < v.capacity_) {
        vector(v).swap(*this);
      } else {
        size_ = v.size_;
        if (size_) std::copy(v.begin(), v.end(), arr_);
      }
    }
    return *this;
  }

  vector& operator=(std::initializer_list<value_type> const& items) {
    if (items.size() > capacity_) {
      vector(items).swap(*this);
    } else {
      size_ = items.size();
      if (size_) std::copy(items.begin(), items.end(), arr_);
    }
    return *this;
  }

  vector& operator=(vector&& v) noexcept {
    if (this != &v) {
      clear();
      shrink_to_fit();
      swap(v);
    }
    return *this;
  }

  // Vector Element accessors
  reference at(size_type pos) {
    if (pos >= size_) throw std::out_of_range("Index out of range");
    return arr_[pos];
  }

  const_reference at(size_type pos) const {
    if (pos >= size_) throw std::out_of_range("Index out of range");
    return arr_[pos];
  }

  constexpr reference operator[](size_type pos) noexcept { return arr_[pos]; }
  constexpr const_reference operator[](size_type pos) const noexcept {
    return arr_[pos];
  }

  constexpr reference front() noexcept { return *arr_; };
  constexpr const_reference front() const noexcept { return *arr_; }

  reference back() noexcept { return arr_[size_ - 1]; }
  const_reference back() const noexcept { return arr_[size_ - 1]; }

  value_type* data() noexcept { return arr_; }
  const value_type* data() const noexcept { return arr_; }

  // Vector Iterators
  iterator begin() noexcept { return iterator(arr_); }
  const_iterator begin() const noexcept { return const_iterator(arr_); }
  const_iterator cbegin() const noexcept { return const_iterator(arr_); }
  reverse_iterator rbegin() noexcept {
    return reverse_iterator(arr_ + size_ - 1);
  }
  const_reverse_iterator crbegin() const noexcept {
    return const_reverse_iterator(arr_ + size_ - 1);
  }

  iterator end() noexcept { return iterator(arr_ + size_); }
  const_iterator end() const { return const_iterator(arr_ + size_); }
  const_iterator cend() const { return const_iterator(arr_ + size_); }
  reverse_iterator rend() const { return reverse_iterator(arr_ - 1); }
  const_reverse_iterator crend() const {
    return const_reverse_iterator(arr_ - 1);
  }

  // Vector Capacity
  bool empty() const noexcept { return !size_; }

  size_type size() const noexcept { return size_; }

  size_type capacity() const noexcept { return capacity_; }

  size_type max_size() const noexcept {
    return std::numeric_limits<ptrdiff_t>::max() / sizeof(value_type);
  }

  void reserve(size_type size) {
    if (size > max_size()) throw std::length_error("Allocation size to large");
    if (size > capacity_) {
      value_type* new_arr = new value_type[size];
      std::move(arr_, arr_ + size_, new_arr);
      if (arr_) delete[] arr_;
      arr_ = new_arr;
      capacity_ = size;
    }
  }

  void shrink_to_fit() {
    if (size_ < capacity_) {
      vector tmp(*this);
      swap(tmp);
    }
  }

  // Vector Modifiers
  void clear() noexcept {
    if constexpr (!std::is_trivially_destructible_v<value_type>) {
      for (size_t i = 0; i < size_; ++i) arr_[i].~value_type();
    }
    size_ = 0;
  }

  iterator insert(iterator pos, const_reference value) {
    pos = Realloc(pos);
    *pos = value;
    return pos;
  }

  iterator insert(iterator pos, value_type&& value) {
    pos = Realloc(pos);
    *pos = std::move(value);
    return pos;
  }

  iterator insert(iterator pos, size_type n, const_reference value) {
    if (!n) return pos;
    pos = Realloc(pos, n);

    for (auto it = pos; n; --n, ++it) *it = value;

    return pos;
  }

  template <class InputIterator>
  iterator insert(iterator pos, InputIterator first, InputIterator last) {
    if (first == last) return pos;

    size_type n = std::distance(first, last);
    pos = Realloc(pos, n);

    for (auto it = pos; first != last; ++first, ++it) {
      *it = *first;
    }

    return pos;
  }

  iterator insert(iterator pos, std::initializer_list<value_type> items) {
    return insert(pos, items.begin(), items.end());
  }

  // Bonus methods
  template <typename... Args>
  iterator insert_many(const_iterator pos, Args&&... args) {
    if (pos < cbegin() || cend() < pos)
      throw std::out_of_range("Position out of range");

    static_assert((std::is_constructible_v<value_type, Args&&> && ...),
                  "Arguments must be convertible to vector type");

    size_type count = sizeof...(Args);
    iterator it = Realloc(pos, count);
    size_type i = 0;
    ((*(it + i++) = std::forward<Args>(args)), ...);
    return it;
  }

  template <typename... Args>
  void insert_many_back(Args&&... args) {
    insert_many(end(), std::forward<Args>(args)...);
  }

  void erase(iterator pos) {
    if (empty()) return;
    if constexpr (!std::is_trivially_destructible_v<value_type>)
      pos->~value_type();

    std::move(pos + 1, end(), pos);
    --size_;
  }

  void erase(iterator first, iterator last) {
    if (empty()) return;

    size_type n = last - first;
    if (!n) return;

    iterator new_end = std::move(last, end(), first);

    if constexpr (!std::is_trivially_destructible_v<value_type>) {
      for (auto it = new_end + n; it != end(); ++it) it->~value_type();
    }

    size_ -= n;
  }

  void push_back(const_reference value) { insert(end(), value); }

  void pop_back() { erase(end() - 1); }

  void swap(vector& other) noexcept {
    if (this != &other) {
      std::swap(arr_, other.arr_);
      std::swap(size_, other.size_);
      std::swap(capacity_, other.capacity_);
    }
  }

 private:
  size_type size_;
  size_type capacity_;
  T* arr_;

  iterator Realloc(const_iterator pos, size_type n = 1) {
    iterator it = begin() + (pos - cbegin());
    if (!n) return it;
    if (size_ + n > max_size()) throw std::length_error("Max size exceeded");

    size_type idx = it - begin();
    size_type new_size = size_ + n;

    if (new_size > capacity_) {
      size_type new_cap = std::max(new_size, capacity_ ? capacity_ * 2 : 1);
      reserve(new_cap);
    }

    it = begin() + idx;
    std::move_backward(it, end(), end() + n);
    size_ = new_size;

    return it;
  }
};

template <typename T, bool IsConst>
class VectorBaseIterator {
 public:
  using iterator_category = std::random_access_iterator_tag;
  using difference_type = std::ptrdiff_t;
  using value_type = T;
  using pointer = std::conditional_t<IsConst, const T*, T*>;
  using reference = std::conditional_t<IsConst, const T&, T&>;

  constexpr VectorBaseIterator() noexcept : ptr_(nullptr) {}
  explicit constexpr VectorBaseIterator(pointer ptr) noexcept : ptr_(ptr) {}
  VectorBaseIterator(const VectorBaseIterator<T, false>& other) noexcept
      : ptr_(other.ptr_) {}

  VectorBaseIterator& operator=(const VectorBaseIterator& other) noexcept =
      default;

  constexpr reference operator*() const noexcept { return *ptr_; }
  pointer operator->() const noexcept { return ptr_; }

  VectorBaseIterator& operator++() {
    ++ptr_;
    return *this;
  }
  VectorBaseIterator operator++(int) {
    VectorBaseIterator tmp = *this;
    ++ptr_;
    return tmp;
  }

  VectorBaseIterator& operator--() {
    --ptr_;
    return *this;
  }
  VectorBaseIterator operator--(int) {
    VectorBaseIterator tmp = *this;
    --ptr_;
    return tmp;
  }

  VectorBaseIterator operator+(difference_type n) const noexcept {
    return VectorBaseIterator(ptr_ + n);
  }
  VectorBaseIterator operator-(difference_type n) const noexcept {
    return VectorBaseIterator(ptr_ - n);
  }

  difference_type operator-(const VectorBaseIterator& other) const noexcept {
    return ptr_ - other.ptr_;
  }

  VectorBaseIterator& operator+=(difference_type n) noexcept {
    ptr_ += n;
    return *this;
  }
  VectorBaseIterator& operator-=(difference_type n) noexcept {
    ptr_ -= n;
    return *this;
  }

  reference operator[](difference_type n) const { return *(ptr_ + n); }

  bool operator==(const VectorBaseIterator& other) const noexcept {
    return ptr_ == other.ptr_;
  }
  bool operator!=(const VectorBaseIterator& other) const noexcept {
    return ptr_ != other.ptr_;
  }
  bool operator<(const VectorBaseIterator& other) const noexcept {
    return ptr_ < other.ptr_;
  }
  bool operator<=(const VectorBaseIterator& other) const noexcept {
    return ptr_ <= other.ptr_;
  }
  bool operator>(const VectorBaseIterator& other) const noexcept {
    return ptr_ > other.ptr_;
  }
  bool operator>=(const VectorBaseIterator& other) const noexcept {
    return ptr_ >= other.ptr_;
  }

 private:
  pointer ptr_;
  friend class VectorBaseIterator<T, !IsConst>;
};

template <typename T, bool IsConst>
class BaseVectorReverseIterator {
 public:
  using iterator_category = std::random_access_iterator_tag;
  using difference_type = std::ptrdiff_t;
  using value_type = T;
  using pointer = std::conditional_t<IsConst, const T*, T*>;
  using reference = std::conditional_t<IsConst, const T&, T&>;

  constexpr BaseVectorReverseIterator() noexcept : ptr_(nullptr) {}
  explicit BaseVectorReverseIterator(pointer ptr) noexcept : ptr_(ptr) {}
  BaseVectorReverseIterator(
      const BaseVectorReverseIterator<T, false>& other) noexcept
      : ptr_(other.ptr_) {}

  BaseVectorReverseIterator& operator=(
      const BaseVectorReverseIterator& other) noexcept = default;

  constexpr reference operator*() const noexcept { return *ptr_; }
  pointer operator->() const noexcept { return ptr_; }

  BaseVectorReverseIterator& operator++() {
    --ptr_;
    return *this;
  }
  BaseVectorReverseIterator operator++(int) {
    BaseVectorReverseIterator tmp = *this;
    --ptr_;
    return tmp;
  }

  BaseVectorReverseIterator& operator--() {
    ++ptr_;
    return *this;
  }
  BaseVectorReverseIterator operator--(int) {
    BaseVectorReverseIterator tmp = *this;
    ++ptr_;
    return tmp;
  }

  BaseVectorReverseIterator operator+(difference_type n) const noexcept {
    return BaseVectorReverseIterator(ptr_ - n);
  }
  BaseVectorReverseIterator operator-(difference_type n) const noexcept {
    return BaseVectorReverseIterator(ptr_ + n);
  }

  difference_type operator-(
      const BaseVectorReverseIterator& other) const noexcept {
    return other.ptr_ - ptr_;
  }

  BaseVectorReverseIterator& operator+=(difference_type n) noexcept {
    ptr_ -= n;
    return *this;
  }
  BaseVectorReverseIterator& operator-=(difference_type n) noexcept {
    ptr_ += n;
    return *this;
  }

  reference operator[](difference_type n) const { return *(ptr_ - n); }

  bool operator==(const BaseVectorReverseIterator& other) const noexcept {
    return ptr_ == other.ptr_;
  }
  bool operator!=(const BaseVectorReverseIterator& other) const noexcept {
    return ptr_ != other.ptr_;
  }
  bool operator<(const BaseVectorReverseIterator& other) const noexcept {
    return ptr_ > other.ptr_;
  }
  bool operator<=(const BaseVectorReverseIterator& other) const noexcept {
    return ptr_ >= other.ptr_;
  }
  bool operator>(const BaseVectorReverseIterator& other) const noexcept {
    return ptr_ < other.ptr_;
  }
  bool operator>=(const BaseVectorReverseIterator& other) const noexcept {
    return ptr_ <= other.ptr_;
  }

 private:
  pointer ptr_;
  friend class BaseVectorReverseIterator<T, !IsConst>;
};

}  // namespace s21

#endif