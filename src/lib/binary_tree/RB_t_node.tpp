#pragma once

namespace s21 {
template <typename T, classes Derived>
class RB_Tree<T, Derived>::Node {
 public:
  using size_type = typename RB_Tree<T, Derived>::size_type;
  using const_reference = typename RB_Tree<T, Derived>::const_reference;
  using weak_ptr = std::weak_ptr<Node>;
  using shared_ptr = std::shared_ptr<Node>;

  listcolor _color;  // цвет ноды
  value_type _val;   // значение
  size_type _count;  // количество одинаковых

  weak_ptr _parent;   // слабая ссылка на родителя
  shared_ptr _left;   // левый потомок
  shared_ptr _right;  // правый потомок

  Node(const_reference val, listcolor color, const shared_ptr& parent)
      : _color(color),
        _val(val),
        _count(1),
        _parent(parent) {}  // для новых нод
  ~Node() = default;

  shared_ptr new_value(const_reference val) const {
    auto new_node = std::make_shared<Node>(val, _color, _parent.lock());

    new_node->_count = _count;

    new_node->_left = _left;
    new_node->_right = _right;

    if (new_node->_left) {
      new_node->_left->_parent = new_node;
    }
    if (new_node->_right) {
      new_node->_right->_parent = new_node;
    }

    return new_node;
  }

  reference operator*() noexcept { return _val; }
  bool operator==(const T val) const noexcept { return _val == val; };
  bool operator!=(T val) const noexcept { return _val != val; }
  bool operator>(T val) const noexcept { return _val > val; };
  bool operator<(T val) const noexcept { return _val < val; };
};  // Node of RB_Tree
}  // namespace s21
