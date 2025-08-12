#include <map>

#include "unit_tests.h"

TEST(iterator, iterating_funcs_1) {
  s21::map<int, int> a = {std::pair<int, int>(1, 2), std::pair<int, int>(2, 3),
                          std::pair<int, int>(3, 4), std::pair<int, int>(4, 5)};
  int arr[] = {1, 2, 3, 4};
  int i = 0;
  for (auto it : a) {
    ASSERT_EQ(it.first, arr[i]);
    ASSERT_EQ(it.second, arr[i++] + 1);
  }
}

TEST(iterator, iterating_funcs_2) {
  s21::map<int, int> a = {std::pair<int, int>(1, 2), std::pair<int, int>(2, 3),
                          std::pair<int, int>(3, 4), std::pair<int, int>(4, 5)};
  int arr[] = {1, 2, 3, 4};
  int i = 0;
  for (auto it = a.begin(); it != a.end(); ++it) {
    EXPECT_TRUE(it->first == arr[i]);
    EXPECT_EQ(it->second, arr[i++] + 1);
  }
}

TEST(iterator, iterating_funcs_3) {
  s21::map<int, int> a = {std::pair<int, int>(1, 2), std::pair<int, int>(2, 3),
                          std::pair<int, int>(3, 4), std::pair<int, int>(4, 5)};
  auto it = a.find(3);
  ASSERT_TRUE(it->first == 3);
  ASSERT_EQ(it->second, 4);
}

TEST(iterator, iterating_funcs_4) {
  s21::map<int, int> a = {std::pair<int, int>(1, 2), std::pair<int, int>(2, 3),
                          std::pair<int, int>(3, 4), std::pair<int, int>(4, 5)};
  ASSERT_FALSE(a.begin() == a.end());
  ASSERT_TRUE(a.begin() != a.end());
}

TEST(iterator, iterating_funcs_5) {
  s21::map<int, int> a = {std::pair<int, int>(1, 2), std::pair<int, int>(2, 3),
                          std::pair<int, int>(3, 4), std::pair<int, int>(4, 5)};
  auto it = a.find(3);
  auto it_1 = *it;
  ASSERT_EQ(it_1.first, 3);
  ASSERT_EQ(it_1.second, 4);
}

TEST(iterator, iterating_funcs_6) {
  s21::map<int, int> a = {std::pair<int, int>(1, 2), std::pair<int, int>(2, 3),
                          std::pair<int, int>(3, 4), std::pair<int, int>(4, 5)};
  auto it = a.find(3);
  it->second = -4;
  ASSERT_EQ(a.find(3)->second, -4);
}

TEST(iterator, iterating_funcs_7) {
  s21::map<int, int> a = {std::pair<int, int>(1, 2), std::pair<int, int>(2, 3),
                          std::pair<int, int>(3, 4), std::pair<int, int>(4, 5)};
  auto it = a.find(3);
  --it;
  ASSERT_TRUE(it->first == 2);
}

TEST(iterator, iterating_funcs_8) {
  s21::map<int, int> a = {std::pair<int, int>(1, 2), std::pair<int, int>(2, 3),
                          std::pair<int, int>(3, 4), std::pair<int, int>(4, 5),
                          std::pair<int, int>(5, 6), std::pair<int, int>(6, 7)};
  auto it = a.find(6);
  int res = 6;

  for (; it != a.begin(); --it) {
    ASSERT_TRUE(it->first == res);
    ASSERT_TRUE(it->second == res + 1);
    --res;
  }
}

TEST(const_iterator, iterating_funcs_2) {
  const s21::map<int, int> a = {
      std::pair<int, int>(1, 2), std::pair<int, int>(2, 3),
      std::pair<int, int>(3, 4), std::pair<int, int>(4, 5)};
  int arr[] = {1, 2, 3, 4};
  int i = 0;
  for (auto it = a.begin(); it != a.end(); ++it) {
    ASSERT_TRUE(it->first == arr[i]);
    ASSERT_TRUE(it->second == arr[i++] + 1);
  }
}

TEST(const_iterator, iterating_funcs_4) {
  const s21::map<int, int> a = {
      std::pair<int, int>(1, 2), std::pair<int, int>(2, 3),
      std::pair<int, int>(3, 4), std::pair<int, int>(4, 5)};
  ASSERT_FALSE(a.begin() == a.end());
  ASSERT_TRUE(a.begin() != a.end());
}

TEST(const_iterator, iterating_funcs_5) {
  const s21::map<int, int> a = {
      std::pair<int, int>(1, 2), std::pair<int, int>(2, 3),
      std::pair<int, int>(3, 4), std::pair<int, int>(4, 5)};
  auto it = a.begin();
  auto it_1 = *it;
  ASSERT_EQ(it_1.first, 1);
  ASSERT_EQ(it_1.second, 2);
}

TEST(const_iterator, iterating_funcs_6) {
  const s21::map<int, int> a = {
      std::pair<int, int>(1, 2), std::pair<int, int>(2, 3),
      std::pair<int, int>(3, 4), std::pair<int, int>(4, 5)};
  auto it = a.begin();
  ++it;
  --it;
  ASSERT_TRUE(it->first == 1);
}

TEST(const_iterator, iterating_funcs_7) {
  const s21::map<int, int> a = {
      std::pair<int, int>(1, 2), std::pair<int, int>(2, 3),
      std::pair<int, int>(3, 4), std::pair<int, int>(4, 5),
      std::pair<int, int>(5, 6), std::pair<int, int>(6, 7)};
  auto it = a.begin();
  for (int i = 0; i < 5; ++i) ++it;
  int res = 6;
  for (; it != a.begin(); --it) {
    ASSERT_TRUE(it->first == res);
    ASSERT_TRUE(it->second == res + 1);
    --res;
  }
}

TEST(Map_init, init_1) {
  s21::map<int, double> a;
  ASSERT_EQ(a.size(), 0);
}

TEST(Map_init, init_2) {
  s21::map<int, double> a = {std::pair<int, double>(1, 1.5),
                             std::pair<int, double>(2, 2.5),
                             std::pair<int, double>(3, 3.5)};
  ASSERT_EQ(a.size(), 3);
}

TEST(Map_init, init_3) {
  s21::map<int, double> a = {std::pair<int, double>(1, 1.5),
                             std::pair<int, double>(2, 2.5),
                             std::pair<int, double>(3, 3.5)};
  s21::map<int, double> b(a);
  ASSERT_EQ(b.size(), 3);
}

TEST(Map_init, init_4) {
  std::vector<s21::map<int, double>> res;
  res.push_back(s21::map<int, double>());
  ASSERT_EQ(res[0].size(), 0);
}

TEST(Map_init, init_5) {
  // s21::map<int, double> a = {std::pair<int, double>(1, 1.5), std::pair<int,
  // double>(2, 2.5), std::pair<int, double>(3, 3.5)};

  s21::map<int, double> b;
  b = s21::map<int, double>();
  ASSERT_EQ(b.size(), 0);
}

TEST(Map_func, at_1) {
  s21::map<int, int> a = {std::pair<int, int>(1, 2), std::pair<int, int>(2, 3),
                          std::pair<int, int>(3, 4), std::pair<int, int>(4, 5)};
  ASSERT_EQ(a.at(3), 4);
}

TEST(Map_func, at_2) {
  s21::map<int, int> a = {std::pair<int, int>(1, 2), std::pair<int, int>(2, 3),
                          std::pair<int, int>(3, 4), std::pair<int, int>(4, 5)};
  a.at(3) = -2;
  ASSERT_EQ(a.at(3), -2);
}

TEST(Map_func, at_3) {
  s21::map<int, int> a = {std::pair<int, int>(1, 2), std::pair<int, int>(2, 3),
                          std::pair<int, int>(3, 4), std::pair<int, int>(4, 5)};
  ASSERT_THROW(a.at(-2), std::out_of_range);
}

TEST(Map_func, operator_1) {
  s21::map<int, int> a = {std::pair<int, int>(1, 2), std::pair<int, int>(2, 3),
                          std::pair<int, int>(3, 4), std::pair<int, int>(4, 5)};
  ASSERT_EQ(a[3], 4);
}

TEST(Map_func, operator_2) {
  s21::map<int, int> a = {std::pair<int, int>(1, 2), std::pair<int, int>(2, 3),
                          std::pair<int, int>(3, 4), std::pair<int, int>(4, 5)};
  a[3] = -2;
  ASSERT_EQ(a[3], -2);
}

TEST(Map_func, operator_3) {
  s21::map<int, int> a;
  a[3] = -2;
  ASSERT_TRUE(a.contains(3));
  ASSERT_EQ(a[3], -2);
}

TEST(Map_func, empty_1) {
  s21::map<int, int> a = {std::pair<int, int>(1, 2), std::pair<int, int>(2, 3),
                          std::pair<int, int>(3, 4), std::pair<int, int>(4, 5)};
  ASSERT_FALSE(a.empty());
}

TEST(Map_func, empty_2) {
  s21::map<int, int> a;
  ASSERT_TRUE(a.empty());
}

TEST(Map_func, empty_3) {
  s21::map<int, int> a = {std::pair<int, int>(1, 2), std::pair<int, int>(2, 3),
                          std::pair<int, int>(3, 4), std::pair<int, int>(4, 5)};
  a.clear();
  ASSERT_TRUE(a.empty());
}

TEST(Map_func, insert_1) {
  s21::map<int, int> a;
  for (int i = 0; i < 10; ++i) {
    auto it = a.insert(std::pair<int, int>(i, i + 1));
    ASSERT_TRUE(it.second);
    ASSERT_NO_THROW(*(it.first));
    ASSERT_TRUE(it.first->first == i);
    ASSERT_EQ(it.first->second, i + 1);
  }
}

TEST(Map_func, insert_2) {
  s21::map<int, int> a;
  for (int i = 0; i < 10; ++i) {
    auto it = a.insert(i, i + 1);
    ASSERT_TRUE(it.second);
    ASSERT_NO_THROW(*(it.first));
    ASSERT_TRUE(it.first->first == i);
    ASSERT_EQ(it.first->second, i + 1);
  }
}

TEST(Map_func, swap) {
  s21::map<std::string, int> a = {std::pair<std::string, int>("a", 1),
                                  std::pair<std::string, int>("b", 2),
                                  std::pair<std::string, int>("c", 3)};
  s21::map<std::string, int> b = {std::pair<std::string, int>("d", 4),
                                  std::pair<std::string, int>("e", 5)};
  a.swap(b);
  ASSERT_EQ(a.size(), 2);
  ASSERT_EQ(b.size(), 3);
  ASSERT_TRUE(a.contains("d"));
  ASSERT_TRUE(a.contains("e"));
  ASSERT_TRUE(b.contains("a"));
  ASSERT_TRUE(b.contains("b"));
  ASSERT_TRUE(b.contains("c"));
}

TEST(Map_func, erase_1) {
  s21::map<std::string, int> a = {std::pair<std::string, int>("a", 1),
                                  std::pair<std::string, int>("b", 2),
                                  std::pair<std::string, int>("c", 3)};
  auto it = a.find("b");
  a.erase(it);
  ASSERT_FALSE(a.contains("b"));
  ASSERT_EQ(a.size(), 2);
}

TEST(Map_func, erase_2) {
  s21::map<std::string, int> a = {std::pair<std::string, int>("a", 1),
                                  std::pair<std::string, int>("b", 2),
                                  std::pair<std::string, int>("c", 3)};
  a.erase(a.find("b"));
  ASSERT_FALSE(a.contains("b"));
  ASSERT_EQ(a.size(), 2);
}

TEST(Map_func, erase_3) {
  s21::map<int, int> a;
  for (int i = 0; i < 10; ++i) a.insert(std::pair<int, int>(i, i + 1));
  ASSERT_EQ(a.size(), 10);
  ASSERT_TRUE(a.contains(0));
  a.erase(a.find(0));
  ASSERT_FALSE(a.contains(0));
  ASSERT_EQ(a.size(), 9);
}

TEST(Map_func, erase_4) {
  s21::map<int, int> a;
  for (int i = 0; i < 10; ++i) a.insert(std::pair<int, int>(i, i + 1));
  ASSERT_EQ(a.size(), 10);
  ASSERT_TRUE(a.contains(2));
  a.erase(a.find(2));
  ASSERT_FALSE(a.contains(2));
  ASSERT_EQ(a.size(), 9);
}

TEST(Map_func, erase_5) {
  s21::map<int, int> a;
  for (int i = 0; i < 10; ++i) a.insert(std::pair<int, int>(i, i + 1));
  ASSERT_EQ(a.size(), 10);
  ASSERT_TRUE(a.contains(1));
  a.erase(a.find(1));
  ASSERT_FALSE(a.contains(1));
  ASSERT_EQ(a.size(), 9);
}

TEST(Map_func, erase_6) {
  s21::map<int, int> a;
  for (int i = 0; i < 10; ++i) a.insert(std::pair<int, int>(i, i + 1));
  ASSERT_EQ(a.size(), 10);
  ASSERT_TRUE(a.contains(4));
  a.erase(a.find(4));
  ASSERT_FALSE(a.contains(4));
  ASSERT_EQ(a.size(), 9);
}

TEST(Map_func, insert_or_assign_1) {
  s21::map<int, int> a;
  a.insert_or_assign(2, 2);
  ASSERT_EQ(a.find(2)->second, 2);
  a.insert_or_assign(2, 10);
  ASSERT_EQ(a.size(), 1);
  ASSERT_EQ(a.find(2)->second, 10);
}

TEST(Map_func, at_error_1) {
  s21::map<int, int> a;
  ASSERT_THROW(a.at(3), std::out_of_range);
}

TEST(Map_func, merge_1) {
  std::initializer_list<std::pair<const int, double>> il1{
      std::pair<int, double>(1, 1.5), std::pair<int, double>(2, 2.5),
      std::pair<int, double>(3, 3.5)};
  std::initializer_list<std::pair<const int, double>> il2{
      std::pair<int, double>(4, 1.5), std::pair<int, double>(5, 2.5),
      std::pair<int, double>(1, 3.5)};
  s21::map<int, double> s21_1{il1};
  s21::map<int, double> s21_2{il2};
  std::map<int, double> std_1{il1};
  std::map<int, double> std_2{il2};

  s21_1.merge(s21_2);
  std_1.merge(std_2);

  ASSERT_EQ(s21_1.size(), std_1.size());
  auto s21i = s21_1.begin();
  auto stdi = std_1.begin();
  for (size_t i = 0; i < s21_1.size(); i++, ++s21i, ++stdi) {
    ASSERT_EQ(s21i->first, stdi->first);
    ASSERT_EQ(s21i->second, stdi->second);
  }

  ASSERT_EQ(s21_2.size(), std_2.size());
  ASSERT_EQ(*s21_2.begin(), *std_2.begin());
}
