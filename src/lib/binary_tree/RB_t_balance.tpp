#pragma once
#include <memory>

namespace s21 {
// template <typename T, classes Derived>
// using typename RB_Tree<T, Derived>::shared_ptr;

template <typename T, classes Derived>
auto RB_Tree<T, Derived>::check_balance(shared_ptr node) noexcept {
  if (is_red(node->_right) && !is_red(node->_left)) node = rotate_left(node);
  if (is_red(node->_left) && is_red(node->_left->_left))
    node = rotate_right(node);
  if (is_red(node->_right) && is_red(node->_left)) flip_colors(node);

  return node;
}

template <typename T, classes Derived>
bool RB_Tree<T, Derived>::is_red(shared_ptr& node) const noexcept {
  if (!node) return false;
  return (node->_color == red);
}

template <typename T, classes Derived>
auto RB_Tree<T, Derived>::rotate_left(shared_ptr node) noexcept {
  auto pivot = node->_right;
  pivot->_parent = node->_parent;
  node->_parent = pivot;
  node->_right = pivot->_left;
  if (pivot->_left) pivot->_left->_parent = node;
  pivot->_left = node;

  pivot->_color = node->_color;
  node->_color = red;
  return pivot;
}

template <typename T, classes Derived>
auto RB_Tree<T, Derived>::rotate_right(shared_ptr node) noexcept {
  auto pivot = node->_left;
  if (pivot) {
    pivot->_parent = node->_parent;
    node->_parent = pivot;
    node->_left = pivot->_right;
    if (pivot->_right) pivot->_right->_parent = node;
  }
  pivot->_right = node;

  pivot->_color = node->_color;
  node->_color = red;
  return pivot;
}

template <typename T, classes Derived>
auto RB_Tree<T, Derived>::move_right(shared_ptr node) noexcept {
  flip_colors(node);

  if (node->_left && is_red(node->_left->_left)) {
    node = rotate_left(node);

    flip_colors(node);
  }
  return node;
}

template <typename T, classes Derived>
auto RB_Tree<T, Derived>::move_left(shared_ptr node) noexcept {
  flip_colors(node);
  if (node->_right && is_red(node->_right->_left)) {
    node->_right = rotate_right(node->_right);
    node = rotate_left(node);
    flip_colors(node);
  }
  return node;
}

template <typename T, classes Derived>
void RB_Tree<T, Derived>::flip_colors(shared_ptr node) noexcept {
  node->_color = node->_color == red ? black : red;
  if (node->_left) node->_left->_color = black;
  if (node->_right) node->_right->_color = black;
};
}  // namespace s21