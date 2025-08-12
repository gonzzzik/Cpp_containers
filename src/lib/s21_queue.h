#ifndef S21_QUEUE_H
#define S21_QUEUE_H

#include "s21_list.h"

namespace s21 {
template <typename T, typename Container = list<T>>
class queue {
 public:
  // Members types
  using value_type = T;
  using reference = T&;
  using const_reference = const T&;
  using size_type = size_t;

  // Constructors
  queue() = default;
  queue(std::initializer_list<value_type> const items) : container(items) {}
  queue(const queue& q) = default;
  queue(queue&& q) noexcept = default;

  // Destructor
  ~queue() = default;

  // Operators
  queue& operator=(const queue& q) = default;
  queue& operator=(queue&& q) = default;

  // Accessors
  const_reference front() const noexcept { return container.front(); }
  const_reference back() const noexcept { return container.back(); }

  // Capacity
  bool empty() const noexcept { return container.empty(); }
  size_type size() const noexcept { return container.size(); }

  // Modifiers
  void push(const_reference value) { container.push_back(value); }
  void pop() noexcept { container.pop_front(); }
  void swap(queue& other) noexcept { container.swap(other.container); }

  // Bonus method
  template <typename... Args>
  void insert_many_back(Args&&... args) {
    container.insert_many_back(std::forward<Args>(args)...);
  }

 private:
  Container container;
};
}  // namespace s21

#endif