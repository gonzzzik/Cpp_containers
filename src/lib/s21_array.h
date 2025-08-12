#ifndef S21_ARRAY_H
#define S21_ARRAY_H

#include <algorithm>
#include <cstddef>
#include <initializer_list>
#include <stdexcept>

namespace s21 {
template <typename T, std::size_t N>
class array {
 public:
  // Members types
  using value_type = T;
  using reference = T &;
  using const_reference = const T &;
  using iterator = T *;
  using const_iterator = const T *;
  using size_type = std::size_t;

  // Constructors
  constexpr array() = default;

  constexpr array(std::initializer_list<value_type> const &items) {
    if (items.size() > size()) throw std::length_error("Too many initializers");
    std::copy(items.begin(), items.end(), begin());
  }

  constexpr array(const array &a) { std::copy(a.begin(), a.end(), data_); }

  constexpr array(array &&a) noexcept {
    for (size_type i = 0; i < size(); ++i) {
      data_[i] = std::move(a.data_[i]);
    }
  }

  // Destructor
  ~array() noexcept = default;

  // Operators
  array &operator=(array &&a) {
    for (size_type i = 0; i < N; ++i) {
      data_[i] = std::move(a.data_[i]);
    }
    return *this;
  }

  array &operator=(const array &a) {
    array(a).swap(*this);
    return *this;
  }

  // Accessors
  constexpr reference at(size_type pos) {
    if (pos >= N) throw std::out_of_range("Index out of range");
    return data_[pos];
  }
  constexpr const_reference at(size_type pos) const {
    if (pos >= N) throw std::out_of_range("Index out of range");
    return data_[pos];
  }

  constexpr reference operator[](size_type pos) noexcept { return data_[pos]; }
  constexpr const_reference operator[](size_type pos) const noexcept {
    return data_[pos];
  }

  constexpr const_reference front() const { return data_[0]; }
  constexpr const_reference back() const { return N ? data_[N - 1] : data_[0]; }

  constexpr iterator data() noexcept { return data_; }

  // Iterators
  constexpr iterator begin() noexcept { return data_; }
  constexpr iterator end() noexcept { return data_ + N; }
  constexpr const_iterator begin() const noexcept { return data_; }
  constexpr const_iterator end() const noexcept { return data_ + N; }

  // Capacity
  constexpr bool empty() const noexcept { return N == 0; }
  constexpr size_type size() const noexcept { return N; }
  constexpr size_type max_size() const noexcept { return N; }

  // Modifiers
  constexpr void swap(array &other) noexcept {
    for (size_type i = 0; i < N; ++i) std::swap(data_[i], other.data_[i]);
  }

  constexpr void fill(const_reference value) noexcept {
    for (size_type i = 0; i < N; ++i) data_[i] = value;
  }

 private:
  value_type data_[N] = {};
};
}  // namespace s21

#endif