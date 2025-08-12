#pragma once

namespace s21 {
template <typename T, classes Derived>
class RB_Tree<T, Derived>::const_iterator {
  friend class RB_Tree<T, Derived>;

 public:
  using value_type = T;
  using iterator_category = std::bidirectional_iterator_tag;
  using difference_type = std::ptrdiff_t;
  using size_type = RB_Tree<T, Derived>::size_type;
  using pointer = const T *;
  using reference = T &;
  using const_reference = const T &;

 private:
  using weak_ptr = std::weak_ptr<typename RB_Tree<value_type, Derived>::Node>;
  weak_ptr _current;
  size_type _current_count;
  size_type _current_const_count;
  const RB_Tree &_tree;

 public:
  explicit const_iterator(weak_ptr ptr, const RB_Tree &RB_t)
      : _current(ptr),
        _current_count(!ptr.expired() ? ptr.lock()->_count : 0),
        _current_const_count(_current_count),
        _tree(RB_t) {}
  explicit const_iterator(const RB_Tree &RB_t)
      : const_iterator(weak_ptr(), RB_t) {}
  const_iterator(const const_iterator &other)
      : _current(other._current),
        _current_count(other._current_count),
        _current_const_count(other._current_const_count),
        _tree(other._tree) {}
  const_iterator(const_iterator &&other)
      : _current(other._current),
        _current_count(other._current_count),
        _current_const_count(other._current_const_count),
        _tree(other._tree) {}
  ~const_iterator() = default;

  const_reference operator*() const {
    if (_current.expired())
      throw std::out_of_range("Dereferencing .end() iterator");
    return **(_current.lock());
  }

  pointer operator->() const { return &(operator*()); }

  const_iterator &operator++() noexcept {
    if (_current.expired()) {
      *this = _tree.begin();
      return *this;
    }
    if (_current_count > 1) {
      --_current_count;
      return *this;
    }

    auto node = _current.lock();
    if (node->_right != nullptr) {
      node = node->_right;
      while (node->_left) node = node->_left;
      _current_count = node->_count;
      _current = node;
      return *this;
    }

    while (true) {
      if (node->_parent.expired()) {
        _current.reset();
        _current_count = 0;
        return *this;
      }
      auto parent = node->_parent.lock();
      if (node == parent->_left) {
        _current = parent;
        _current_count = parent->_count;
        return *this;
      }
      node = parent;
    }
  }

  const_iterator operator++(int) noexcept {
    const_iterator tmp = *this;
    ++(*this);
    return tmp;
  }

  const_iterator &operator--() noexcept {
    if (_current.expired()) {
      *this = _tree.beforend();
      return *this;
    }
    if (_current_count < _current_const_count) {
      ++_current_count;
      return *this;
    }

    auto node = _current.lock();
    if (node->_left) {
      node = node->_left;
      while (node->_right) node = node->_right;
      _current_count = node->_count;
      _current = node;
      return *this;
    }

    while (true) {
      if (node->_parent.expired()) {
        _current.reset();
        _current_count = 0;
        return *this;
      }
      auto parent = node->_parent.lock();
      if (node == parent->_right) {
        _current = parent;
        _current_count = parent->_count;
        return *this;
      }
      node = parent;
    }
  }

  const_iterator operator--(int) noexcept {
    const_iterator tmp{*this};
    --(*this);
    return tmp;
  }

  bool operator==(const const_iterator &other) noexcept {
    return _current.lock() == other._current.lock();
  }

  bool operator!=(const const_iterator &other) noexcept {
    return !(*this == other);
  }

  const_iterator &operator=(const iterator &other) {
    _current = other._current;
    _current_count = other._current_count;
    _tree = other._tree;
    return *this;
  }

  const_iterator &operator=(const const_iterator &other) {
    if (this != &other) {
      _current = other._current;
      _current_count = other._current_count;
    }
    return *this;
  }

};  // класс итератора RB_tree
template <typename T, classes Derived>
typename RB_Tree<T, Derived>::const_iterator RB_Tree<T, Derived>::begin()
    const noexcept {
  if (!_origin) return end();

  auto tmp = _origin;
  while (tmp->_left != nullptr) tmp = tmp->_left;
  return const_iterator{tmp, *this};
};

template <typename T, classes Derived>
typename RB_Tree<T, Derived>::const_iterator RB_Tree<T, Derived>::beforend()
    const noexcept {
  if (!_origin) return end();

  auto tmp = _origin;
  while (tmp->_right != nullptr) tmp = tmp->_right;

  return const_iterator{tmp, *this};
};

template <typename T, classes Derived>
typename RB_Tree<T, Derived>::const_iterator RB_Tree<T, Derived>::end()
    const noexcept {
  return const_iterator{*this};
};
};  // namespace s21