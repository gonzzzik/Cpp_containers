#pragma once

namespace s21 {
template <typename T, classes Derived>
void RB_Tree<T, Derived>::delete_from_node(const_reference val) {
  shared_ptr finded = nullptr;

  if constexpr (Derived != _Map)
    finded = find_node(_origin, val);
  else
    finded = find_node(_origin, val.first);
  if (!finded) throw std::invalid_argument("Tree don't have this val");

  if constexpr (Derived == s21::classes::_Multiset) {
    if (finded->_count > 1) {
      finded->_count--, _size--;
      return;
    }
  }
  _origin = delete_recursive(_origin, val);
  if (_origin) _origin->_color = black;
  _size--;
};
template <typename T, classes Derived>
typename RB_Tree<T, Derived>::shared_ptr RB_Tree<T, Derived>::delete_recursive(
    shared_ptr node, const_reference val) noexcept
  requires(Derived != _Map)
{
  if (!node) return nullptr;

  if (*node > val) {
    if (node->_left && !is_red(node->_left) && !is_red(node->_left->_left))
      node = move_left(node);
    node->_left = delete_recursive(node->_left, val);
  } else {
    if (is_red(node->_left)) node = rotate_right(node);

    if (*node == val && node->_right == nullptr) {
      return delete_by_left(node);
    }
    if (!is_red(node->_right) && !is_red(node->_right->_left))
      node = move_right(node);

    if (*node == val) {
      node = delete_node(node);

      return node;
    } else if (*node < val) {
      node->_right = delete_recursive(node->_right, val);
    } else {
      node->_left = delete_recursive(node->_left, val);
    }
  };
  node = check_balance(node);

  return node;
};

template <typename T, classes Derived>

typename RB_Tree<T, Derived>::shared_ptr RB_Tree<T, Derived>::delete_recursive(
    shared_ptr node, const_reference val) noexcept
  requires(Derived == _Map)
{
  if (!node) return nullptr;
  auto node_key = (**node).first;
  auto val_key = val.first;

  if (node_key > val_key) {
    if (node->_left && !is_red(node->_left) && !is_red(node->_left->_left))
      node = move_left(node);
    node->_left = delete_recursive(node->_left, val);
  } else {
    if (is_red(node->_left)) node = rotate_right(node);

    if (node_key == val_key && node->_right == nullptr) {
      return delete_by_left(node);
    }
    if (!is_red(node->_right) && !is_red(node->_right->_left))
      node = move_right(node);

    if (node_key == val_key) {
      node = delete_node(node);

      return node;
    } else if (node_key < val_key) {
      node->_right = delete_recursive(node->_right, val);
    } else {
      node->_left = delete_recursive(node->_left, val);
    }
  };
  node = check_balance(node);

  return node;
};

template <typename T, classes Derived>
typename RB_Tree<T, Derived>::shared_ptr RB_Tree<T, Derived>::delete_node(
    shared_ptr node) noexcept {
  shared_ptr tmp = min_child(node->_right);
  if (tmp) {
    auto res = node->new_value(tmp->_val);
    auto parent = res->_parent.lock();
    if (parent) {
      if (parent->_left == node)
        parent->_left = res;
      else if (parent->_right == node)
        parent->_right = res;
    }
    res->_right = delete_recursive(res->_right, res->_val);
    node.reset();

    return res;
    /* node->_val = tmp->_val;
    node->_count = tmp->_count;

    node->_right = delete_recursive(node->_right, node->_val);

    return node; */
  }

  return delete_by_left(node);
};

template <typename T, classes Derived>
typename RB_Tree<T, Derived>::shared_ptr RB_Tree<T, Derived>::delete_by_left(
    shared_ptr node) noexcept {
  auto pivot = node->_left;
  if (pivot) pivot->_parent = node->_parent;

  node.reset();

  return pivot;
}

template <typename T, classes Derived>
typename RB_Tree<T, Derived>::shared_ptr RB_Tree<T, Derived>::min_child(
    shared_ptr node) noexcept {
  while (node && node->_left) node = node->_left;
  return node;
}
}  // namespace s21