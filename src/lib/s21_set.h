#pragma once

#include "binary_tree/bin.h"

namespace s21 {

template <typename T>
class set : public RB_Tree<T, s21::classes::_Set> {
 private:
  using Base = RB_Tree<T, s21::classes::_Set>;
  using typename Base::shared_ptr;
  using typename Base::size_type;
  using typename Base::value_type;

 public:
  set() : Base() {}
  set(std::initializer_list<value_type> const& items) : Base(items) {}
  set(const set& s) : Base(s) {}
  set(set&& s) : Base() { swap(s); }
  ~set() = default;

  void swap(set& other) {
    std::swap(this->_origin, other._origin);
    std::swap(this->_size, other._size);
  }

  void merge(set& other) {
    set tmp = other;
    for (auto i : tmp) {
      auto res = this->insert(i);
      if (res.second) other.erase(i);
    }
  }

  set operator=(const set& s) {
    if (this != &s) {
      this->clear();
      for (auto i : s) this->insert(i);
    }
    return *this;
  }

  set operator=(set&& s) {
    this->clear();
    swap(s);

    return *this;
  }
};  // class set
}  // namespace s21
