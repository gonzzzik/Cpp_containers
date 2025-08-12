#pragma once

#include "binary_tree/bin.h"

namespace s21 {
using std::make_pair;

template <typename Key, typename T>
class map : public RB_Tree<std::pair<const Key, T>, s21::classes::_Map> {
 private:
  using Base = RB_Tree<std::pair<const Key, T>, s21::classes::_Map>;
  using typename Base::iterator;
  using typename Base::shared_ptr;
  using typename Base::size_type;
  using iterator = Base::iterator;
  using key_type = Key;
  using mapped_type = T;
  using value_type = std::pair<const Key, T>;
  using reference = T&;

 public:
  map() : Base() {}
  map(std::initializer_list<value_type> const& items) : Base(items) {}
  map(const map& s) : Base(s) {}
  map(map&& s) : Base(s) {}
  ~map() = default;

  reference at(const Key& key) {
    auto res = Base::find_node(this->_origin, key);
    if (!res) throw std::out_of_range("Node not found");
    return (**res).second;
  }
  reference operator[](const Key& key) {
    auto iter = Base::find_node(this->_origin, key);
    if (iter) return (**iter).second;

    auto pair = insert(key, T());
    return pair.first->second;
  }

  using Base::insert;

  std::pair<iterator, bool> insert(const Key& key, const T& obj) {
    shared_ptr finded = this->find_node(this->_origin, key);

    shared_ptr res_node;
    this->_origin = this->insert_recursive(this->_origin, nullptr,
                                           std::make_pair(key, obj), res_node);
    this->_origin->_color = black;
    this->_size++;

    return std::make_pair(iterator{res_node, *this}, true);
  }
  std::pair<iterator, bool> insert_or_assign(const Key& key, const T& obj) {
    auto node = this->find_node(this->_origin, key);
    if (node) {
      (**node).second = obj;
      return std::make_pair(iterator{node, *this}, false);
    }
    return insert(key, obj);
  }

  void swap(map& other) {
    std::swap(this->_origin, other._origin);
    std::swap(this->_size, other._size);
  }

  void merge(map& other) {
    map tmp = other;
    for (auto i : tmp) {
      auto res = insert(i);
      if (res.second) other.erase(i);
    }
  }

  map operator=(const map& s) {
    if (this != &s) {
      this->clear();
      for (auto i : s) this->insert(i);
    }
    return *this;
  }

  map operator=(map&& s) {
    this->clear();
    swap(s);

    return *this;
  }
};  // class map
}  // namespace s21