#pragma once

namespace s21 {
template <typename T, classes Derived>
typename RB_Tree<T, Derived>::iterator RB_Tree<T, Derived>::find(
    const Key& key) noexcept {
  return iterator{find_node(_origin, key), *this};
};

template <typename T, classes Derived>
typename RB_Tree<T, Derived>::const_iterator RB_Tree<T, Derived>::find(
    const Key& key) const noexcept {
  return const_iterator{find_node(_origin, key), *this};
};

template <typename T, classes Derived>
bool RB_Tree<T, Derived>::contains(const Key& key) noexcept {
  auto res = find_node(_origin, key);
  return res ? true : false;
};

template <typename T, classes Derived>
typename RB_Tree<T, Derived>::shared_ptr RB_Tree<T, Derived>::find_node(
    shared_ptr node, const_reference val) const noexcept
  requires(Derived != _Map)
{
  if (!node)
    return node;
  else if (*node < val)
    return find_node(node->_right, val);
  else if (*node > val)
    return find_node(node->_left, val);
  return node;
};

template <typename T, classes Derived>
typename RB_Tree<T, Derived>::shared_ptr RB_Tree<T, Derived>::find_node(
    shared_ptr node, const Key& key) const noexcept
  requires(Derived == _Map)
{
  if (!node)
    return node;
  else if ((**node).first < key)
    return find_node(node->_right, key);
  else if ((**node).first > key)
    return find_node(node->_left, key);
  return node;
};
}  // namespace s21