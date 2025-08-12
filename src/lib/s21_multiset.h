#pragma once

#include "binary_tree/bin.h"

namespace s21 {

template <typename T>
class multiset : public RB_Tree<T, s21::classes::_Multiset> {
 private:
  using Base = RB_Tree<T, s21::classes::_Multiset>;
  using typename Base::shared_ptr;
  using typename Base::size_type;
  using typename Base::value_type;

 public:
  multiset() : Base() {}
  multiset(std::initializer_list<value_type> const& items) : Base(items) {}
  multiset(const multiset& s) : Base(s) {}
  multiset(multiset&& s) : Base() { swap(s); }
  ~multiset() = default;

  void swap(multiset& other) {
    std::swap(this->_origin, other._origin);
    std::swap(this->_size, other._size);
  }

  void merge(multiset& other) {
    multiset tmp = other;
    for (auto i : tmp) {
      auto res = this->insert(i);
    }
    other.clear();
  }

  multiset operator=(const multiset& s) {
    if (this != &s) {
      this->clear();
      for (auto i : s) this->insert(i);
    }
    return *this;
  }

  multiset operator=(multiset&& s) {
    this->clear();
    swap(s);

    return *this;
  }
};  // class multiset
}  // namespace s21