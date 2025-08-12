#pragma once

#include <utility>

namespace s21 {
template <typename T, classes Derived>
typename RB_Tree<T, Derived>::pair RB_Tree<T, Derived>::insert(
    const_reference val) noexcept {
  shared_ptr finded = nullptr;

  if constexpr (Derived != _Map)
    finded = find_node(_origin, val);
  else
    finded = find_node(_origin, val.first);

  if (finded) {
    if constexpr (Derived == s21::classes::_Multiset) {
      finded->_count++;
      _size++;
    }
    return make_pair(iterator{finded, *this}, false);
  }

  shared_ptr res_node;
  _origin = insert_recursive(_origin, nullptr, val, res_node);
  _origin->_color = black;
  _size++;

  return make_pair(iterator{res_node, *this}, true);
};

template <typename T, classes Derived>
template <typename... Args>
typename RB_Tree<T, Derived>::vector RB_Tree<T, Derived>::insert_many(
    Args&&... args) noexcept {
  vector res;
  (res.push_back(insert(std::forward<Args>(args))), ...);
  return res;
};

template <typename T, classes Derived>
typename RB_Tree<T, Derived>::shared_ptr RB_Tree<T, Derived>::insert_recursive(
    RB_Tree<T, Derived>::shared_ptr node,
    RB_Tree<T, Derived>::shared_ptr parent, const_reference val,
    shared_ptr& result) noexcept {
  if (!node) {
    node = make_shared<Node>(val, red, parent);
    result = node;
    return node;
  }

  if constexpr (Derived == _Map) {
    if ((**node).first > val.first)
      node->_left = insert_recursive(node->_left, node, val, result);
    else if ((**node).first < val.first)
      node->_right = insert_recursive(node->_right, node, val, result);
  } else {
    if (*node > val)
      node->_left = insert_recursive(node->_left, node, val, result);
    else if (*node < val)
      node->_right = insert_recursive(node->_right, node, val, result);
  }

  return check_balance(node);
};

}  // namespace s21