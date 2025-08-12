#pragma once

#include <iterator>
#include <memory>
#include <optional>
#include <ranges>
#include <type_traits>
#include <utility>
#include <vector>

namespace s21 {
enum classes { _Set, _Multiset, _Map };
enum listcolor { red, black };

template <typename T, typename = void>
struct get_key_type {
  using type = T;
};

template <typename T>
struct get_key_type<T, std::void_t<typename T::first_type>> {
  using type = typename T::first_type;
};
using std::make_pair;
using std::make_shared;

template <typename T, classes Derived>
class RB_Tree {
 public:
  class iterator;        // класс итератора RB_tree
  class const_iterator;  // класс конст_итератора RB_tree

 protected:
  class Node;  // член древа
  using size_type = size_t;
  using value_type = T;
  using reference = value_type&;
  using const_reference = const value_type&;
  using Key = typename get_key_type<T>::type;
  using weak_ptr = std::weak_ptr<Node>;
  using shared_ptr = std::shared_ptr<Node>;
  using pair = std::pair<iterator, bool>;
  using vector = std::vector<std::pair<iterator, bool>>;

  size_type _size;  // размер массива
  const unsigned long _max_size =
      230584300921369395;  // копирует максимальное значение
                           // в классах BinTree
  shared_ptr _origin;  // ссыль на корень

 public:
  explicit RB_Tree() : _size(0), _origin(nullptr) {}
  explicit RB_Tree(std::initializer_list<value_type> const& items) : RB_Tree() {
    for (auto i : items) insert(i);
  }
  RB_Tree(const RB_Tree& other) : _size(other._size), _origin(other._origin) {}
  RB_Tree(RB_Tree&& other) : RB_Tree() {
    std::swap(_origin, other._origin);
    std::swap(_size, other._size);
  }

  ~RB_Tree() { _origin.reset(); }

  iterator begin() noexcept;
  const_iterator begin() const noexcept;
  iterator end() noexcept;
  const_iterator end() const noexcept;

  constexpr bool empty() const noexcept { return _size ? false : true; }
  constexpr size_type size() const noexcept { return _size; }
  constexpr size_type max_size() const noexcept { return _max_size; }

  pair insert(const_reference val) noexcept;
  template <typename... Args>
  vector insert_many(Args&&... args) noexcept;

  constexpr void erase(iterator pos) noexcept {
    if (&pos._tree == this && !pos._current.expired()) delete_from_node(*pos);
  };
  constexpr void erase(const value_type& val) noexcept {
    delete_from_node(val);
  }
  void clear() noexcept {
    _origin.reset();
    _size = 0;
  }

  iterator find(const Key& key) noexcept;
  const_iterator find(const Key& key) const noexcept;
  bool contains(const Key& key) noexcept;

  RB_Tree& operator=(const RB_Tree& other) noexcept {
    if (this != &other) {
      clear();
      _origin = other._origin;
      _size = other._size;
    }
    return *this;
  }

 protected:
  iterator beforend() noexcept;
  const_iterator beforend() const noexcept;
  void delete_from_node(const_reference val);
  shared_ptr find_node(shared_ptr node, const Key& val) const noexcept
    requires(Derived == _Map);
  shared_ptr find_node(shared_ptr node, const_reference val) const noexcept
    requires(Derived != _Map);
  shared_ptr insert_recursive(shared_ptr node, shared_ptr parent,
                              const_reference val, shared_ptr& result) noexcept;

 private:
  shared_ptr delete_recursive(shared_ptr node, const_reference val) noexcept
    requires(Derived != _Map);
  shared_ptr delete_recursive(shared_ptr node, const_reference val) noexcept
    requires(Derived == _Map);
  shared_ptr delete_node(shared_ptr node) noexcept;
  shared_ptr delete_by_left(shared_ptr node) noexcept;
  shared_ptr min_child(shared_ptr node) noexcept;

  auto check_balance(shared_ptr node) noexcept;
  bool is_red(shared_ptr& node) const noexcept;
  auto rotate_left(shared_ptr node) noexcept;
  auto move_left(shared_ptr node) noexcept;
  auto rotate_right(shared_ptr node) noexcept;
  auto move_right(shared_ptr node) noexcept;
  void flip_colors(shared_ptr node) noexcept;
};  // class RB_Tree
}  // namespace s21

#include "RB_t_balance.tpp"
#include "RB_t_const_iter.tpp"
#include "RB_t_delete.tpp"
#include "RB_t_find.tpp"
#include "RB_t_insert.tpp"
#include "RB_t_iter.tpp"
#include "RB_t_node.tpp"
