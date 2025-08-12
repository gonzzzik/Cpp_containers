#pragma once

#include <cstddef>
#include <iterator>
#include <memory>

namespace s21 {
template <typename T, classes Derived>
class RB_Tree<T, Derived>::iterator {
  friend class RB_Tree<T, Derived>;

 public:
  using value_type = T;
  using iterator_category = std::bidirectional_iterator_tag;
  using difference_type = std::ptrdiff_t;
  using size_type = RB_Tree<T, Derived>::size_type;
  using pointer = T *;
  using reference = T &;
  using const_reference = const T &;

 private:
  using weak_ptr = std::weak_ptr<typename RB_Tree<value_type, Derived>::Node>;
  weak_ptr _current;
  size_type _current_count;
  size_type _current_const_count;
  RB_Tree &_tree;

 public:
  explicit iterator(weak_ptr ptr, const size_type &count, RB_Tree &tree)
      : _current(ptr),
        _current_count(count),
        _current_const_count(!ptr.expired() ? ptr.lock()->_count : 0),
        _tree(tree) {}
  explicit iterator(weak_ptr ptr, RB_Tree &RB_t)
      : _current(ptr),
        _current_count(!ptr.expired() ? ptr.lock()->_count : 0),
        _current_const_count(_current_count),
        _tree(RB_t) {}
  explicit iterator(RB_Tree &RB_t) : iterator(weak_ptr(), RB_t) {}
  iterator(const iterator &other)
      : _current(other._current),
        _current_count(other._current_count),
        _current_const_count(other._current_const_count),
        _tree(other._tree) {}
  iterator(iterator &&other)
      : _current(other._current),
        _current_count(other._current_count),
        _current_const_count(other._current_const_count),
        _tree(other._tree) {}
  ~iterator() = default;

  reference operator*() {
    if (_current.expired())
      throw std::out_of_range("Dereferencing .end() iterator");
    return **(_current.lock());
  }

  pointer operator->() { return &(operator*()); }

  iterator &operator++() noexcept {
    if (_current.expired()) {
      *this = _tree.begin();
      _current_count = 1;
      return *this;
    }
    if (_current_count < _current_const_count) {
      ++_current_count;
      return *this;
    }

    auto node = _current.lock();
    if (node->_right != nullptr) {
      node = node->_right;
      while (node->_left) node = node->_left;
      _current_count = 1;
      _current_const_count = node->_count;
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
        _current_count = 1;
        _current_const_count = parent->_count;
        return *this;
      }
      node = parent;
    }
  }

  iterator operator++(int) noexcept {
    iterator tmp = *this;
    ++(*this);
    return tmp;
  }

  iterator &operator--() noexcept {
    if (_current.expired()) {
      *this = _tree.beforend();
      return *this;
    }
    if (_current_count > 1) {
      --_current_count;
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

  iterator operator--(int) noexcept {
    iterator tmp{*this};
    --(*this);
    return tmp;
  }

  bool operator==(const iterator &other) noexcept {
    return _current.lock() == other._current.lock();
  }

  bool operator!=(const iterator &other) noexcept { return !(*this == other); }

  iterator &operator=(const iterator &other) {
    if (this != &other) {
      _current = other._current;
      _current_count = other._current_count;
      _current_const_count = other._current_const_count;
      _tree = other._tree;
    }
    return *this;
  }

};  // класс итератора RB_tree

template <typename T, classes Derived>
typename RB_Tree<T, Derived>::iterator RB_Tree<T, Derived>::begin() noexcept {
  if (!_origin) return end();

  auto tmp = _origin;
  while (tmp->_left != nullptr) tmp = tmp->_left;
  return iterator{tmp, 1, *this};
};

template <typename T, classes Derived>
typename RB_Tree<T, Derived>::iterator
RB_Tree<T, Derived>::beforend() noexcept {
  if (!_origin) return end();

  auto tmp = _origin;
  while (tmp->_right != nullptr) tmp = tmp->_right;

  return iterator{tmp, *this};
};

template <typename T, classes Derived>
typename RB_Tree<T, Derived>::iterator RB_Tree<T, Derived>::end() noexcept {
  return iterator{*this};
};
}  // namespace s21