#include <algorithm>
#include <random>
#include <vector>

#include "unit_tests.h"

TEST(Random_Trees, Test_1) {
  int flag;
  for (int count = 0; count < 100; count++) {
    s21::set<int> tree;

    flag = 1;
    std::vector<int> numbers(200);
    for (int i = -100, count = 0; i < 100; ++i, count++) {
      numbers[count] = i;
    }

    std::random_device rd;
    std::mt19937 gen(rd());

    std::shuffle(numbers.begin(), numbers.end(), gen);
    std::vector<int> result(numbers.begin(), numbers.begin() + 50);
    std::vector<int> for_check = result;
    std::sort(for_check.begin(), for_check.end());
    do {
      tree.clear();
      for (auto i : result) {
        tree.insert(i);
      }

      auto it = (result.end());
      it -= flag;
      auto i = *it;
      tree.erase(*it);

      size_t size = 0;
      auto s21i = tree.begin();
      for (auto i : for_check) {
        if (i == *it) continue;
        size++;
        ASSERT_EQ(i, *(s21i++));
      }
      ASSERT_FALSE(tree.contains(i));
      ASSERT_EQ(tree.size(), size);
      ASSERT_EQ(tree.size(), result.size() - 1);

    } while (flag++ < 50);
  }
}