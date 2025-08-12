#ifndef S21_STACK_H
#define S21_STACK_H

#include "s21_list.h"

namespace s21 {
template <typename T, typename Container = list<T>>
class stack {
 public:
  // Members types
  using value_type = T;
  using reference = T&;
  using const_reference = const T&;
  using size_type = size_t;

  // Constructors
  stack() = default;
  stack(std::initializer_list<value_type> const items) : container() {
    for (const auto& item : items) container.push_front(item);
  }
  stack(const stack& s) = default;
  stack(stack&& s) = default;

  // Destructor
  ~stack() = default;

  // Operators
  stack& operator=(const stack& s) = default;
  stack& operator=(stack&& s) = default;

  // Accessors
  const_reference top() const noexcept { return container.front(); }

  // Capacity
  bool empty() const noexcept { return container.empty(); }
  size_type size() const noexcept { return container.size(); }

  // Modifiers
  void push(const_reference value) { container.push_front(value); };
  void pop() noexcept { container.pop_front(); }
  void swap(stack& other) noexcept { container.swap(other.container); };

  // Bonus method
  template <typename... Args>
  void insert_many_front(Args&&... args) {
    static_assert((std::is_constructible_v<value_type, Args&&> && ...),
                  "Arguments must be convertible to list type");

    if constexpr (sizeof...(Args) == 0) return;
    Container data;
    (data.push_front(std::forward<Args>(args)), ...);
    container.splice(container.begin(), data);
  }

 private:
  Container container;
};
}  // namespace s21

#endif