#include <list>

#include "unit_tests.h"

using StdShort = std::list<short>;
using StdChar = std::list<char>;
using StdInt = std::list<int>;
using StdLong = std::list<long>;
using StdFloat = std::list<float>;
using StdDouble = std::list<double>;
using StdStr = std::list<std::string>;

using S21Short = s21::list<short>;
using S21Char = s21::list<char>;
using S21Int = s21::list<int>;
using S21Long = s21::list<long>;
using S21Float = s21::list<float>;
using S21Double = s21::list<double>;
using S21Str = s21::list<std::string>;

template <typename T>
bool ListComparison(const std::list<T>& a, const s21::list<T>& b) {
  if (a.empty() && b.empty()) return true;
  if (a.size() != b.size()) return false;
  auto a_it = a.cbegin();
  auto b_it = b.cbegin();
  while (a_it != a.cend() && b_it != b.cend()) {
    if (*a_it != *b_it) return false;
    ++a_it;
    ++b_it;
  }
  return true;
}

TEST(ListConstructors, Default) {
  StdChar char_std;
  StdInt int_std;
  StdFloat float_std;
  StdDouble double_std;
  StdStr string_std;
  S21Char char_s21;
  S21Int int_s21;
  S21Float float_s21;
  S21Double double_s21;
  S21Str string_s21;

  EXPECT_EQ(char_std.size(), char_s21.size());
  EXPECT_EQ(int_std.size(), int_s21.size());
  EXPECT_EQ(float_std.size(), float_s21.size());
  EXPECT_EQ(double_std.size(), double_s21.size());
  EXPECT_EQ(string_std.size(), string_s21.size());

  EXPECT_EQ(char_std.empty(), char_s21.empty());
  EXPECT_EQ(int_std.empty(), int_s21.empty());
  EXPECT_EQ(float_std.empty(), float_s21.empty());
  EXPECT_EQ(double_std.empty(), double_s21.empty());
  EXPECT_EQ(string_std.empty(), string_s21.empty());
}

TEST(ListConstructors, ParameterizedZero) {
  size_t size = 0;

  StdChar char_std(size);
  StdInt int_std(size);
  StdFloat float_std(size);
  StdDouble double_std(size);
  StdStr string_std(size);
  S21Char char_s21(size);
  S21Int int_s21(size);
  S21Float float_s21(size);
  S21Double double_s21(size);
  S21Str string_s21(size);

  EXPECT_EQ(char_std.size(), char_s21.size());
  EXPECT_EQ(int_std.size(), int_s21.size());
  EXPECT_EQ(float_std.size(), float_s21.size());
  EXPECT_EQ(double_std.size(), double_s21.size());
  EXPECT_EQ(string_std.size(), string_s21.size());

  EXPECT_TRUE(char_std.empty() && char_s21.empty());
  EXPECT_TRUE(int_std.empty() && int_s21.empty());
  EXPECT_TRUE(float_std.empty() && float_s21.empty());
  EXPECT_TRUE(double_std.empty() && double_s21.empty());
  EXPECT_TRUE(string_std.empty() && string_s21.empty());
}

TEST(ListConstructors, ParameterizedMin) {
  size_t size = 1;

  StdChar char_std(size);
  StdInt int_std(size);
  StdFloat float_std(size);
  StdDouble double_std(size);
  StdStr string_std(size);
  S21Char char_s21(size);
  S21Int int_s21(size);
  S21Float float_s21(size);
  S21Double double_s21(size);
  S21Str string_s21(size);

  EXPECT_EQ(char_std.size(), char_s21.size());
  EXPECT_EQ(int_std.size(), int_s21.size());
  EXPECT_EQ(float_std.size(), float_s21.size());
  EXPECT_EQ(double_std.size(), double_s21.size());
  EXPECT_EQ(string_std.size(), string_s21.size());

  EXPECT_EQ(char_std.empty(), char_s21.empty());
  EXPECT_EQ(int_std.empty(), int_s21.empty());
  EXPECT_EQ(float_std.empty(), float_s21.empty());
  EXPECT_EQ(double_std.empty(), double_s21.empty());
  EXPECT_EQ(string_std.empty(), string_s21.empty());

  EXPECT_EQ(string_std.begin()->empty(), string_s21.begin()->empty());
}

TEST(ListConstructors, Parameterized) {
  size_t size = 10;

  StdChar char_std(size);
  StdInt int_std(size);
  StdFloat float_std(size);
  StdDouble double_std(size);
  StdStr string_std(size);
  S21Char char_s21(size);
  S21Int int_s21(size);
  S21Float float_s21(size);
  S21Double double_s21(size);
  S21Str string_s21(size);

  EXPECT_EQ(char_std.size(), char_s21.size());
  EXPECT_EQ(int_std.size(), int_s21.size());
  EXPECT_EQ(float_std.size(), float_s21.size());
  EXPECT_EQ(double_std.size(), double_s21.size());
  EXPECT_EQ(string_std.size(), string_s21.size());

  EXPECT_EQ(string_std.begin()->empty(), string_s21.begin()->empty());
}

TEST(ListConstructors, ParameterizedMax) {
  size_t size = 100;

  StdChar char_std(size);
  StdInt int_std(size);
  StdFloat float_std(size);
  StdDouble double_std(size);
  StdStr string_std(size);
  S21Char char_s21(size);
  S21Int int_s21(size);
  S21Float float_s21(size);
  S21Double double_s21(size);
  S21Str string_s21(size);

  EXPECT_EQ(char_std.size(), char_s21.size());
  EXPECT_EQ(int_std.size(), int_s21.size());
  EXPECT_EQ(float_std.size(), float_s21.size());
  EXPECT_EQ(double_std.size(), double_s21.size());
  EXPECT_EQ(string_std.size(), string_s21.size());

  EXPECT_EQ(string_std.begin()->empty(), string_s21.begin()->empty());
}

TEST(ListConstructors, ParameterizedMaxSize) {
  EXPECT_THROW(
      S21Double double_std(std::numeric_limits<size_t>::max() / sizeof(double)),
      std::length_error);
}

TEST(ListConstructors, InitListEmpty) {
  std::initializer_list<int> li;

  StdInt int_std(li);
  S21Int int_s21(li);

  EXPECT_EQ(int_std.size(), int_s21.size());
  EXPECT_TRUE(int_std.empty() && int_s21.empty());
}

TEST(ListConstructors, InitList) {
  std::initializer_list<int> i_il = {1, 2, 3, 4, 5, 6, 7, 8, 9};
  std::initializer_list<double> d_il = {1234.56789, 1234.56789, 1234.56789,
                                        1234.56789};
  std::initializer_list<std::string> s_il = {"hello", "s21", "school"};

  StdInt int_std(i_il);
  StdDouble double_std(d_il);
  StdStr string_std(s_il);

  S21Int int_s21(i_il);
  S21Double double_s21(d_il);
  S21Str string_s21(s_il);

  EXPECT_TRUE(ListComparison(int_std, int_s21));
  EXPECT_TRUE(ListComparison(double_std, double_s21));
  EXPECT_TRUE(ListComparison(string_std, string_s21));
}

TEST(ListConstructors, CopyEmpty) {
  StdInt int_std;
  StdInt int_std_copy(int_std);

  S21Int int_s21;
  S21Int int_s21_copy(int_s21);

  EXPECT_EQ(int_std_copy.size(), int_s21_copy.size());
  EXPECT_TRUE(int_std_copy.empty() && int_s21_copy.empty());
}

TEST(ListConstructors, Copy) {
  std::initializer_list<int> il = {1, 2, 3, 4, 5, 6, 7, 8, 9};
  std::initializer_list<double> dl = {1234.56789, 1234.56789, 1234.56789,
                                      1234.56789};
  std::initializer_list<std::string> sl = {"hello", "s21", "school"};

  StdInt int_std_B(il);
  StdInt int_std_copy(int_std_B);
  S21Int int_s21_B(il);
  S21Int int_s21_copy(int_s21_B);
  EXPECT_TRUE(ListComparison(int_std_copy, int_s21_copy));

  StdDouble double_std(dl);
  StdDouble double_std_copy(double_std);
  S21Double double_s21(dl);
  S21Double double_s21_copy(double_s21);
  EXPECT_TRUE(ListComparison(double_std_copy, double_s21_copy));

  StdStr str_std(sl);
  StdStr str_std_copy(str_std);
  S21Str str_s21(sl);
  S21Str str_s21_copy(str_s21);
  EXPECT_TRUE(ListComparison(str_std_copy, str_s21_copy));
}

TEST(ListConstructors, MoveEmpty) {
  StdInt int_std;
  StdInt int_std_moved(std::move(int_std));

  S21Int int_s21;
  S21Int int_s21_moved(std::move(int_s21));

  EXPECT_TRUE(ListComparison(int_std_moved, int_s21_moved));
}

TEST(ListConstructors, Move) {
  StdDouble double_std({123.456, 12345, 6789, 9876.54321});
  StdDouble double_std_moved(std::move(double_std));

  S21Double double_s21({123.456, 12345, 6789, 9876.54321});
  S21Double double_s21_moved(std::move(double_s21));

  EXPECT_TRUE(ListComparison(double_std, double_s21));
  EXPECT_TRUE(ListComparison(double_std_moved, double_s21_moved));
}

TEST(ListOperators, AssignmentWithCopyEmpty) {
  std::initializer_list<int> il = {1, 2, 3};
  std::initializer_list<std::string> sl = {"One", "Two", "Three"};

  StdInt int_std_A(il);
  StdStr str_A_std(sl);
  StdInt int_std_B;
  StdStr str_std_B;

  int_std_A = int_std_B;
  str_A_std = str_std_B;

  S21Int int_s21_A(il);
  S21Str str_s21_A(sl);
  S21Int int_s21_B;
  S21Str str_s21_B;

  int_s21_A = int_s21_B;
  str_s21_A = str_s21_B;

  EXPECT_EQ(int_std_A.size(), int_s21_A.size());
  EXPECT_EQ(str_A_std.size(), str_s21_A.size());

  EXPECT_TRUE(int_std_A.empty() && int_s21_A.empty());
  EXPECT_TRUE(str_A_std.empty() && str_s21_A.empty());

  int_std_B = int_std_B;
  str_std_B = str_std_B;

  int_s21_B = int_s21_B;
  str_s21_B = str_s21_B;

  EXPECT_EQ(int_std_B.size(), int_s21_B.size());
  EXPECT_EQ(str_std_B.size(), str_s21_B.size());
  EXPECT_TRUE(int_std_B.empty() && int_s21_B.empty());
  EXPECT_TRUE(str_std_B.empty() && str_s21_B.empty());
}

TEST(ListOperators, AssignmentCopy) {
  StdInt int_std_A({0, 0, 0});
  StdInt int_std_B({1, 2, 3});
  int_std_A = int_std_B;

  S21Int int_s21_A({0, 0, 0});
  S21Int int_s21_B({1, 2, 3});
  int_s21_A = int_s21_B;
  EXPECT_TRUE(ListComparison(int_std_A, int_s21_A));

  StdStr str_std_B({"Hello!", "s21", "school"});
  StdStr str_A_std = str_std_B;
  S21Str str_s21_B({"Hello!", "s21", "school"});
  S21Str str_s21_A = str_s21_B;
  EXPECT_TRUE(ListComparison(str_A_std, str_s21_A));

  StdChar std_char_A({'a', 'b', 'c'});
  std_char_A = std_char_A;

  S21Char s21_char_A({'a', 'b', 'c'});
  s21_char_A = s21_char_A;

  EXPECT_TRUE(ListComparison(std_char_A, s21_char_A));

  StdInt int_std;
  int_std_A = int_std;
  S21Int s21_int;
  int_s21_A = s21_int;

  EXPECT_EQ(int_std_A.size(), int_s21_A.size());
  EXPECT_TRUE(int_std_A.empty() && int_s21_A.empty());

  StdChar std_char_B({'s', '2', '1', 's', 'c', 'o', 'o', 'l'});
  std_char_A = std_char_B;
  S21Char s21_char_B({'s', '2', '1', 's', 'c', 'o', 'o', 'l'});
  s21_char_A = s21_char_B;
  EXPECT_TRUE(ListComparison(std_char_A, s21_char_A));
}

TEST(ListOperators, AssignmentMoving) {
  StdFloat std_float({1.1, 2.2, 3.3, 4.4, 5.5});
  StdFloat std_float_m = std::move(std_float);

  S21Float s21_float({1.1, 2.2, 3.3, 4.4, 5.5});
  S21Float s21_float_m = std::move(s21_float);

  EXPECT_TRUE(ListComparison(std_float, s21_float));
  EXPECT_TRUE(ListComparison(std_float, s21_float));

  StdFloat std_float_2({6.6, 7.7, 8.8});
  std_float_m = std::move(std_float_2);

  S21Float s21_float_2({6.6, 7.7, 8.8});
  s21_float_m = std::move(s21_float_2);

  EXPECT_TRUE(ListComparison(std_float_2, s21_float_2));
  EXPECT_TRUE(ListComparison(std_float_m, s21_float_m));
}

TEST(ListAccessors, FrontBack) {
  std::initializer_list<short> sl = {1, 2, 3, 4, 5};

  StdShort std_short(sl);
  S21Short s21_short(sl);

  EXPECT_EQ(std_short.front(), s21_short.front());
  EXPECT_EQ(std_short.back(), s21_short.back());

  std::initializer_list<int> il = {-234, -2355, 0, 123};
  const StdInt std_int_cnst(il);
  const S21Int s21_int_cnst(il);

  EXPECT_EQ(std_int_cnst.front(), s21_int_cnst.front());
  EXPECT_EQ(std_int_cnst.back(), s21_int_cnst.back());
}

TEST(ListIterator, Empty) {
  StdInt std_int;
  S21Int s21_int;

  EXPECT_EQ(std_int.begin(), std_int.end());
  EXPECT_EQ(s21_int.begin(), s21_int.end());

  const StdInt std_int_cnst;
  const S21Int s21_int_cnst;

  EXPECT_EQ(std_int_cnst.begin(), std_int_cnst.end());
  EXPECT_EQ(s21_int_cnst.begin(), s21_int_cnst.end());
}

TEST(ListIterators, OneElement) {
  StdInt std_int = {123456789};
  S21Int s21_int = {123456789};
  EXPECT_EQ(*std_int.begin(), *s21_int.begin());

  StdInt::iterator it_std = std_int.begin();
  S21Int::iterator it_s21 = s21_int.begin();
  EXPECT_EQ(*it_std, *it_s21);

  StdStr std_str = {"One"};
  S21Str s21_str = {"One"};
  StdStr::iterator it2_std = std_str.begin();
  S21Str::iterator it2_s21 = s21_str.begin();
  EXPECT_TRUE(it2_std->size() == it2_s21->size());
}

TEST(ListIterator, MoveIterator) {
  StdInt std_int = {123456789};
  S21Int s21_int = {123456789};

  StdInt::iterator it_std = std_int.begin();
  S21Int::iterator it_s21 = s21_int.begin();

  StdInt::iterator it_moved_std = std::move(it_std);
  S21Int::iterator it_moved_s21 = std::move(it_s21);
  EXPECT_EQ(*it_std, *it_s21);
  EXPECT_EQ(*it_moved_std, *it_moved_s21);
}

TEST(ListIterators, MultiElements) {
  StdDouble std_double = {1.1, 22.22, 333.333, 4444.4444, 55555.55555};
  S21Double s21_double = {1.1, 22.22, 333.333, 4444.4444, 55555.55555};

  auto it_std = std_double.begin();
  auto it_s21 = s21_double.begin();
  while (it_std != std_double.end()) {
    EXPECT_DOUBLE_EQ(*(it_std++), *(it_s21++));
  }
  --it_std;
  --it_s21;
  while (it_std != std_double.begin()) {
    EXPECT_DOUBLE_EQ(*(it_std--), *(it_s21--));
  }
  EXPECT_EQ(it_std, std_double.begin());
  EXPECT_EQ(it_s21, s21_double.begin());

  auto it_std_b = std_double.end();
  auto it_s21_b = s21_double.end();
  while (it_std_b != std_double.begin()) {
    EXPECT_DOUBLE_EQ(*(--it_std_b), *(--it_s21_b));
  }
  EXPECT_EQ(it_std_b, std_double.begin());
  EXPECT_EQ(it_s21_b, s21_double.begin());
}

TEST(ListIterators, Modification) {
  StdChar std_char = {'c', '2', '2'};
  S21Char s21_char = {'c', '2', '2'};

  auto it_std = std_char.begin();
  auto it_s21 = s21_char.begin();
  *it_std = 's';
  *it_s21 = 's';
  EXPECT_EQ(std_char.front(), s21_char.front());

  it_std = std_char.end();
  it_s21 = s21_char.end();
  *(--it_std) = '1';
  *(--it_s21) = '1';
  EXPECT_EQ(std_char.back(), s21_char.back());
}

TEST(ListIterators, RangeBasedFor) {
  StdDouble std_double = {1.1, 22.22, 333.333, 4444.4444, 55555.55555};
  S21Double s21_double = {1.1, 22.22, 333.333, 4444.4444, 55555.55555};

  double std_sum = 0;
  for (auto val : std_double) std_sum += val;

  double s21_sum = 0;
  for (auto val : s21_double) s21_sum += val;

  EXPECT_DOUBLE_EQ(std_sum, s21_sum);
}

TEST(ListIterators, Traits) {
  using std_iter = StdInt::iterator;
  using s21_iter = S21Int::iterator;

  static_assert(std::is_same_v<
                typename std::iterator_traits<std_iter>::iterator_category,
                typename std::iterator_traits<s21_iter>::iterator_category>);
}

TEST(ListIterators, Comparison) {
  StdInt std_int{1, 2, 3, 4, 5};
  S21Int s21_int{1, 2, 3, 4, 5};

  auto std_begin = std_int.begin();
  auto std_end = std_int.end();
  auto s21_begin = s21_int.begin();
  auto s21_end = s21_int.end();

  EXPECT_TRUE(std_begin == std_begin);
  EXPECT_TRUE(s21_begin == s21_begin);

  EXPECT_TRUE(std_begin != std_end);
  EXPECT_TRUE(s21_begin != s21_end);
}

TEST(ListIterators, Algorithms) {
  std::initializer_list<int> il = {3, 5, 1, 4, 2, 7, 0, 9, 8, 0, 0};
  StdInt std_int(il);
  S21Int s21_int(il);

  auto it_std = std::find(std_int.begin(), std_int.end(), 7);
  auto it_s21 = std::find(s21_int.begin(), s21_int.end(), 7);

  EXPECT_EQ(*it_std, *it_s21);

  int cnt_std = std::count(std_int.begin(), std_int.end(), 0);
  int cnt_s21 = std::count(s21_int.begin(), s21_int.end(), 0);

  EXPECT_EQ(cnt_std, cnt_s21);
}

TEST(ListMaxSize, AllCases) {
  StdInt std_int;
  S21Int s21_int;
  EXPECT_EQ(std_int.max_size(), s21_int.max_size());

  StdDouble std_double;
  S21Double s21_double;
  EXPECT_EQ(std_double.max_size(), s21_double.max_size());

  StdStr std_str;
  S21Str s21_str;
  EXPECT_EQ(std_str.max_size(), s21_str.max_size());
}

TEST(ListClear, Empty) {
  StdInt std_int;
  S21Int s21_int;
  std_int.clear();
  s21_int.clear();
  EXPECT_EQ(std_int.size(), s21_int.size());
  EXPECT_TRUE(std_int.empty() && s21_int.empty());
}

TEST(ListClear, ZeroElements) {
  StdFloat std_float(10);
  S21Float s21_float(10);
  std_float.clear();
  s21_float.clear();
  EXPECT_EQ(std_float.size(), s21_float.size());
  EXPECT_TRUE(std_float.empty() && s21_float.empty());
}

TEST(ListClear, OneElement) {
  std::initializer_list<std::string> il = {"List"};
  StdStr std_str(il);
  S21Str s21_str(il);
  std_str.clear();
  s21_str.clear();
  EXPECT_EQ(std_str.size(), s21_str.size());
  EXPECT_TRUE(std_str.empty() && s21_str.empty());
}

TEST(ListClear, MultiElements) {
  std::initializer_list<std::string> il = {"List", "s21",         "containers",
                                           "our",  "realization", "Letitiai"};
  StdStr std_str(il);
  S21Str s21_str(il);
  std_str.clear();
  s21_str.clear();
  EXPECT_EQ(std_str.size(), s21_str.size());
  EXPECT_TRUE(std_str.empty() && s21_str.empty());
}

TEST(ListInsert, Empty) {
  StdDouble std_double;
  S21Double s21_double;
  double val = 123456789.123456789;
  auto it_std = std_double.insert(std_double.begin(), val);
  auto it_s21 = s21_double.insert(s21_double.begin(), val);
  EXPECT_EQ(std_double.size(), s21_double.size());
  EXPECT_DOUBLE_EQ(*it_std, *it_s21);
}

TEST(ListInsert, ZeroElements) {
  StdDouble std_double(3);
  S21Double s21_double(3);
  double val = 123456789.123456789;
  auto it_std = std_double.insert(std_double.begin(), val);
  auto it_s21 = s21_double.insert(s21_double.begin(), val);
  EXPECT_EQ(std_double.size(), s21_double.size());
  EXPECT_DOUBLE_EQ(*it_std, *it_s21);
}

TEST(ListInsert, OneElement) {
  StdDouble std_double({1234.4321});
  S21Double s21_double({1234.4321});
  double val = 123456789.123456789;
  auto it_std = std_double.insert(std_double.begin(), val);
  auto it_s21 = s21_double.insert(s21_double.begin(), val);
  EXPECT_EQ(std_double.size(), s21_double.size());
  EXPECT_DOUBLE_EQ(*it_std, *it_s21);
  EXPECT_DOUBLE_EQ(*++it_std, *++it_s21);
}

TEST(ListInsert, MultiElements) {
  std::initializer_list<char> il = {'a', 'b', 'c', 'd', 'e', 'f', 'g'};
  StdChar std_char(il);
  S21Char s21_char(il);
  double val = 'i';
  auto it_std = std_char.insert(std_char.end(), val);
  auto it_s21 = s21_char.insert(s21_char.end(), val);
  EXPECT_EQ(*it_std, *it_s21);
  EXPECT_TRUE(ListComparison(std_char, s21_char));
}

TEST(ListInsert, InsertFirst) {
  std::initializer_list<char> il = {'a', 'b', 'c', 'd', 'e', 'f', 'g'};
  StdChar std_char(il);
  S21Char s21_char(il);
  double val = 'i';
  auto it_std = std_char.insert(std_char.begin(), val);
  auto it_s21 = s21_char.insert(s21_char.begin(), val);
  EXPECT_EQ(*it_std, *it_s21);
  EXPECT_TRUE(ListComparison(std_char, s21_char));
}

TEST(ListInsert, InsertLast) {
  std::initializer_list<char> il = {'a', 'b', 'c', 'd', 'e', 'f', 'g'};
  StdChar std_char(il);
  S21Char s21_char(il);
  double val = 'i';
  auto it_std = std_char.insert(std_char.end(), val);
  auto it_s21 = s21_char.insert(s21_char.end(), val);
  EXPECT_EQ(*it_std, *it_s21);
  EXPECT_TRUE(ListComparison(std_char, s21_char));
}

TEST(ListInsert, InsertMiddle) {
  std::initializer_list<char> il = {'a', 'b', 'c', 'd', 'e', 'f', 'g'};
  StdChar std_char(il);
  S21Char s21_char(il);
  double val = 'i';
  auto it_std = std_char.begin();
  auto it_s21 = s21_char.begin();
  for (short i = 0; i < 3; ++i) {
    ++it_std;
    ++it_s21;
  }
  it_std = std_char.insert(it_std, val);
  it_s21 = s21_char.insert(it_s21, val);
  EXPECT_EQ(*it_std, *it_s21);
  EXPECT_TRUE(ListComparison(std_char, s21_char));
}

TEST(ListInsert, InsertAfterClear) {
  std::initializer_list<char> il = {'a', 'b', 'c', 'd', 'e', 'f', 'g'};
  StdChar std_char(il);
  S21Char s21_char(il);
  std_char.clear();
  s21_char.clear();
  double val = 'i';
  auto it_std = std_char.insert(std_char.begin(), val);
  auto it_s21 = s21_char.insert(s21_char.begin(), val);
  EXPECT_EQ(*it_std, *it_s21);
  EXPECT_TRUE(ListComparison(std_char, s21_char));
}

TEST(ListInsertFL, Empty) {
  std::initializer_list<double> il = {1.1};

  StdDouble std_double;
  S21Double s21_double;

  auto it_std = std_double.insert(std_double.begin(), il.begin(), il.end());
  auto it_s21 = s21_double.insert(s21_double.begin(), il.begin(), il.end());

  EXPECT_EQ(*it_std, *it_s21);
  EXPECT_TRUE(ListComparison(std_double, s21_double));
}

TEST(ListInsertFL, ZeroElements) {
  std::initializer_list<double> il = {1.1};

  size_t size = 3;
  StdDouble std_double(size);
  S21Double s21_double(size);

  auto it_std = std_double.insert(std_double.begin(), il.begin(), il.end());
  auto it_s21 = s21_double.insert(s21_double.begin(), il.begin(), il.end());

  EXPECT_EQ(*it_std, *it_s21);
  EXPECT_TRUE(ListComparison(std_double, s21_double));
}

TEST(ListInsertFL, OneElements) {
  std::initializer_list<double> il = {1.1};

  StdDouble std_double({1234.5679});
  S21Double s21_double({1234.5679});

  auto it_std = std_double.insert(std_double.begin(), il.begin(), il.end());
  auto it_s21 = s21_double.insert(s21_double.begin(), il.begin(), il.end());

  EXPECT_EQ(*it_std, *it_s21);
  EXPECT_TRUE(ListComparison(std_double, s21_double));
}

TEST(ListInsertFL, MultiElements) {
  std::initializer_list<double> il = {1.1, 22.22, 333.333, 4444.4444,
                                      55555.55555};

  std::initializer_list<double> vals = {666666.666666, 7777777.7777777,
                                        88888888.88888888};
  StdDouble std_double(vals);
  S21Double s21_double(vals);

  auto it_std = std_double.insert(std_double.begin(), il.begin(), il.end());
  auto it_s21 = s21_double.insert(s21_double.begin(), il.begin(), il.end());

  EXPECT_EQ(*it_std, *it_s21);
  EXPECT_TRUE(ListComparison(std_double, s21_double));
}

TEST(ListInsertFL, InsertEnd) {
  std::initializer_list<double> il = {1.1, 22.22, 333.333, 4444.4444,
                                      55555.55555};

  std::initializer_list<double> vals = {666666.666666, 7777777.7777777,
                                        88888888.88888888};
  StdDouble std_double(vals);
  S21Double s21_double(vals);

  auto it_std = std_double.insert(std_double.end(), il.begin(), il.end());
  auto it_s21 = s21_double.insert(s21_double.end(), il.begin(), il.end());

  EXPECT_EQ(*it_std, *it_s21);
  EXPECT_TRUE(ListComparison(std_double, s21_double));
}

TEST(ListInsertFL, InsertMiddle) {
  std::initializer_list<double> il = {1.1, 22.22, 333.333, 4444.4444,
                                      55555.55555};

  std::initializer_list<double> vals = {666666.666666, 7777777.7777777,
                                        88888888.88888888};
  StdDouble std_double(vals);
  S21Double s21_double(vals);

  auto it_std = std_double.end();
  auto it_s21 = s21_double.end();
  for (short i = 3; i; --i) {
    --it_std;
    --it_s21;
  }

  it_std = std_double.insert(it_std, il.begin(), il.end());
  it_s21 = s21_double.insert(it_s21, il.begin(), il.end());

  EXPECT_EQ(*it_std, *it_s21);
  EXPECT_TRUE(ListComparison(std_double, s21_double));
}

TEST(ListInsertFL, BeginEqEnd) {
  std::initializer_list<double> il = {1.1, 22.22, 333.333, 4444.4444,
                                      55555.55555};

  std::initializer_list<double> vals = {666666.666666, 7777777.7777777,
                                        88888888.88888888};
  StdDouble std_double(vals);
  S21Double s21_double(vals);

  auto it_std = std_double.end();
  auto it_s21 = s21_double.end();
  for (short i = 3; i; --i) {
    --it_std;
    --it_s21;
  }

  it_std = std_double.insert(it_std, il.begin(), il.begin());
  it_s21 = s21_double.insert(it_s21, il.begin(), il.begin());

  EXPECT_EQ(*it_std, *it_s21);
  EXPECT_TRUE(ListComparison(std_double, s21_double));
}

TEST(ListInsertMany, OneElementToEmpty) {
  S21Int cntr;
  int a = 1;
  auto it = cntr.insert_many(cntr.begin(), a);
  EXPECT_EQ(*it, a);
}

TEST(ListInsertMany, OneElementToBegin) {
  std::initializer_list<std::string> il = {"hello"};
  S21Str cntr(il);

  std::string a = "s21";
  auto it = cntr.insert_many(cntr.begin(), a);
  EXPECT_TRUE(*it == a && cntr.back() == *il.begin());
}

TEST(ListInsertMany, OneElementToEnd) {
  std::initializer_list<std::string> il = {"hello"};
  S21Str cntnr(il);

  std::string a = "s21";
  auto it = cntnr.insert_many(cntnr.end(), a);
  EXPECT_TRUE(*it == a && cntnr.front() == *il.begin());
}

TEST(ListInsertMany, MultiElements) {
  std::initializer_list<std::string> il = {"hello"};
  S21Str cntnr(il);

  std::string a = "s21", b = "container", c = "letitiai";
  auto it = cntnr.insert_many(cntnr.begin(), a, b, c);

  EXPECT_TRUE(*it == a);
  EXPECT_TRUE(*++it == b);
  EXPECT_TRUE(*++it == c);
  EXPECT_TRUE(*++it == *il.begin());
}

TEST(ListInsertMany, MultiElementsToEnd) {
  std::initializer_list<std::string> il = {"hello"};
  S21Str cntnr(il);

  std::string a = "s21", b = "container", c = "letitiai";
  auto it = cntnr.insert_many(cntnr.end(), a, b, c);

  EXPECT_TRUE(*--it == *il.begin());
  EXPECT_TRUE(*++it == a);
  EXPECT_TRUE(*++it == b);
  EXPECT_TRUE(*++it == c);
  EXPECT_TRUE(++it == cntnr.end());
}

TEST(ListInsertMany, MultiElementsToMiddle) {
  std::initializer_list<std::string> il = {"hello"};
  S21Str cntnr;

  for (short i = 10; i; --i) cntnr.push_back(*il.begin());

  auto it = cntnr.begin();
  for (short i = 5; i; --i) ++it;

  std::string a = "s21", b = "container", c = "letitiai";
  it = cntnr.insert_many(it, a, b, c);

  EXPECT_TRUE(*--it == *il.begin() && cntnr.back() == *il.begin());
  EXPECT_TRUE(*++it == a);
  EXPECT_TRUE(*++it == b);
  EXPECT_TRUE(*++it == c);
}

TEST(ListInsertMany, ZeroArgs) {
  std::initializer_list<std::string> il = {"hello"};
  S21Str cntnr;

  for (short i = 10; i; --i) cntnr.push_back(*il.begin());

  auto it = cntnr.begin();
  for (short i = 5; i; --i) ++it;

  auto new_it = cntnr.insert_many(it);

  EXPECT_TRUE(it == new_it);
}

TEST(ListInsertManyBack, OneElementToEmpty) {
  S21Int cntnr;
  int a = 1;
  cntnr.insert_many_back(a);
  EXPECT_EQ(cntnr.front(), a);
}

TEST(ListInsertManyBack, MultiElements) {
  std::string val = "hello";
  S21Str cntnr;
  cntnr.push_back(val);

  std::string a = "s21", b = "container", c = "list";
  cntnr.insert_many_back(a, b, c);
  auto it = cntnr.end();
  EXPECT_TRUE(*--it == c);
  EXPECT_TRUE(*--it == b);
  EXPECT_TRUE(*--it == a);
  EXPECT_TRUE(*--it == val);
}

TEST(ListInsertManyBack, ZeroArgs) {
  std::initializer_list<std::string> il = {"hello"};
  S21Str cntnr;

  for (short i = 10; i; --i) cntnr.push_back(*il.begin());

  auto it = --cntnr.end();
  cntnr.insert_many_back();
  auto new_it = --cntnr.end();

  EXPECT_TRUE(it == new_it);
}

TEST(ListInsertManyFront, OneElementToEmpty) {
  S21Int cntnr;
  int a = 1;
  cntnr.insert_many_front(a);
  EXPECT_EQ(cntnr.front(), a);
}

TEST(ListInsertManyFront, MultiElements) {
  std::string val = "hello";
  S21Str cntnr;
  cntnr.push_back(val);

  std::string a = "s21", b = "container", c = "list";
  cntnr.insert_many_front(a, b, c);
  auto it = cntnr.begin();
  EXPECT_TRUE(*it == a);
  EXPECT_TRUE(*++it == b);
  EXPECT_TRUE(*++it == c);
  EXPECT_TRUE(*++it == val);
}

TEST(ListInsertManyFront, ZeroArgs) {
  std::initializer_list<std::string> il = {"hello"};
  S21Str cntnr;

  for (short i = 10; i; --i) cntnr.push_back(*il.begin());

  auto it = cntnr.begin();
  cntnr.insert_many_front();
  auto new_it = cntnr.begin();

  EXPECT_TRUE(it == new_it);
}

TEST(ListErase, ZeroElements) {
  size_t size = 3;
  StdInt std_int(size);
  S21Int s21_int(size);

  auto it_std = std_int.begin();
  auto it_s21 = s21_int.begin();

  std_int.erase(it_std);
  s21_int.erase(it_s21);

  EXPECT_EQ(std_int.size(), s21_int.size());
}

TEST(ListErase, OneElement) {
  std::initializer_list<int> val = {123456789};
  StdInt std_int(val);
  S21Int s21_int(val);

  auto it_std = std_int.begin();
  auto it_s21 = s21_int.begin();

  std_int.erase(it_std);
  s21_int.erase(it_s21);

  EXPECT_EQ(std_int.size(), s21_int.size());
  EXPECT_TRUE(std_int.empty() && s21_int.empty());
}

TEST(ListErase, EraseFirstElm) {
  std::initializer_list<int> vals = {1,      123,     1234,     12345,
                                     123456, 1234567, 12345678, 123456789};
  StdInt std_int(vals);
  S21Int s21_int(vals);

  auto it_std = std_int.begin();
  auto it_s21 = s21_int.begin();

  std_int.erase(it_std);
  s21_int.erase(it_s21);

  EXPECT_TRUE(ListComparison(std_int, s21_int));
}

TEST(ListErase, EraseLastElm) {
  std::initializer_list<int> vals = {1,      123,     1234,     12345,
                                     123456, 1234567, 12345678, 123456789};
  StdInt std_int(vals);
  S21Int s21_int(vals);

  auto it_std = std_int.end();
  auto it_s21 = s21_int.end();

  std_int.erase(--it_std);
  s21_int.erase(--it_s21);

  EXPECT_TRUE(ListComparison(std_int, s21_int));
}

TEST(ListErase, EraseMeddleElem) {
  std::initializer_list<int> vals = {1,      123,     1234,     12345,
                                     123456, 1234567, 12345678, 123456789};
  StdInt std_int(vals);
  S21Int s21_int(vals);

  auto it_std = std_int.begin();
  auto it_s21 = s21_int.begin();

  for (short i = 4; i; --i) {
    ++it_std;
    ++it_s21;
  }

  std_int.erase(it_std);
  s21_int.erase(it_s21);

  EXPECT_TRUE(ListComparison(std_int, s21_int));
}

TEST(ListPushBack, Empty) {
  StdStr std_str;
  S21Str s21_str;

  std::string val = "Hello World";
  std_str.push_back(val);
  s21_str.push_back(val);

  EXPECT_TRUE(ListComparison(std_str, s21_str));
}

TEST(ListPushBack, EmptyElement) {
  StdStr std_str(1);
  S21Str s21_str(1);

  std::string val = "Hello World";
  std_str.push_back(val);
  s21_str.push_back(val);

  EXPECT_TRUE(ListComparison(std_str, s21_str));
}

TEST(ListPushBack, OneElement) {
  std::initializer_list<std::string> vals = {"s21"};
  StdStr std_str(vals);
  S21Str s21_str(vals);

  std::string val = "Hello World";
  std_str.push_back(val);
  s21_str.push_back(val);

  EXPECT_TRUE(ListComparison(std_str, s21_str));
}

TEST(ListPushBack, MultiElements) {
  std::initializer_list<std::string> vals = {"s21", "list", "cpp", "peer"};
  StdStr std_str(vals);
  S21Str s21_str(vals);

  std::string val = "Hello World";
  std_str.push_back(val);
  s21_str.push_back(val);

  EXPECT_TRUE(ListComparison(std_str, s21_str));
}

TEST(ListPushBack, AfterEraseLastElement) {
  std::initializer_list<std::string> vals = {"s21", "list", "cpp", "peer"};
  StdStr std_str(vals);
  S21Str s21_str(vals);

  std_str.erase(--std_str.end());
  s21_str.erase(--s21_str.end());

  std::string val = "Hello World";
  std_str.push_back(val);
  s21_str.push_back(val);

  EXPECT_TRUE(ListComparison(std_str, s21_str));
}

TEST(ListPushBack, AfterClear) {
  std::initializer_list<std::string> vals = {"s21", "list", "cpp", "peer"};
  StdStr std_str(vals);
  S21Str s21_str(vals);

  std_str.clear();
  s21_str.clear();

  std::string val = "Hello World";
  std_str.push_back(val);
  s21_str.push_back(val);

  EXPECT_TRUE(ListComparison(std_str, s21_str));
}

TEST(ListPopBack, EmptyElement) {
  StdInt std_int(1);
  S21Int s21_int(1);

  std_int.pop_back();
  s21_int.pop_back();

  EXPECT_EQ(std_int.size(), s21_int.size());
  EXPECT_TRUE(std_int.empty() && s21_int.empty());
}

TEST(ListPopBack, OneElement) {
  std::initializer_list<int> vals = {123456789};
  StdInt std_int(vals);
  S21Int s21_int(vals);

  std_int.pop_back();
  s21_int.pop_back();

  EXPECT_EQ(std_int.size(), s21_int.size());
  EXPECT_TRUE(std_int.empty() && s21_int.empty());
}

TEST(ListPopBack, TwoElement) {
  std::initializer_list<int> vals = {123456789, 123456789};
  StdInt std_int(vals);
  S21Int s21_int(vals);

  std_int.pop_back();
  s21_int.pop_back();

  EXPECT_TRUE(ListComparison(std_int, s21_int));
}

TEST(ListPopBack, MultiElements) {
  std::initializer_list<int> vals = {1, 2, 3, 4, 5, 6, 7, 8, 9};
  StdInt std_int(vals);
  S21Int s21_int(vals);

  std_int.pop_back();
  s21_int.pop_back();

  EXPECT_TRUE(ListComparison(std_int, s21_int));
}

TEST(ListPushFont, Empty) {
  StdStr std_str;
  S21Str s21_str;

  std::string val = "Hello World";
  std_str.push_front(val);
  s21_str.push_front(val);

  EXPECT_TRUE(ListComparison(std_str, s21_str));
}

TEST(ListPushFront, EmptyElement) {
  StdStr std_str(1);
  S21Str s21_str(1);

  std::string val = "Hello World";
  std_str.push_front(val);
  s21_str.push_front(val);

  EXPECT_TRUE(ListComparison(std_str, s21_str));
}

TEST(ListPushFront, OneElement) {
  std::initializer_list<std::string> vals = {"s21"};
  StdStr std_str(vals);
  S21Str s21_str(vals);

  std::string val = "Hello World";
  std_str.push_front(val);
  s21_str.push_front(val);

  EXPECT_TRUE(ListComparison(std_str, s21_str));
}

TEST(ListPushFront, MultiElements) {
  std::initializer_list<std::string> vals = {"s21", "list", "cpp", "peer"};
  StdStr std_str(vals);
  S21Str s21_str(vals);

  std::string val = "Hello World";
  std_str.push_front(val);
  s21_str.push_front(val);

  EXPECT_TRUE(ListComparison(std_str, s21_str));
}

TEST(ListPushFront, AfterEraseLastElement) {
  std::initializer_list<std::string> vals = {"s21", "list", "cpp", "peer"};
  StdStr std_str(vals);
  S21Str s21_str(vals);

  std_str.erase(--std_str.end());
  s21_str.erase(--s21_str.end());

  std::string val = "Hello World";
  std_str.push_front(val);
  s21_str.push_front(val);

  EXPECT_TRUE(ListComparison(std_str, s21_str));
}

TEST(ListPushFront, AfterClear) {
  std::initializer_list<std::string> vals = {"s21", "list", "cpp", "peer"};
  StdStr std_str(vals);
  S21Str s21_str(vals);

  std_str.clear();
  s21_str.clear();

  std::string val = "Hello World";
  std_str.push_front(val);
  s21_str.push_front(val);

  EXPECT_TRUE(ListComparison(std_str, s21_str));
}

TEST(ListPopFront, EmptyElement) {
  StdInt std_int(1);
  S21Int s21_int(1);

  std_int.pop_front();
  s21_int.pop_front();

  EXPECT_EQ(std_int.size(), s21_int.size());
  EXPECT_TRUE(std_int.empty() && s21_int.empty());
}

TEST(ListPopFront, OneElement) {
  std::initializer_list<int> vals = {123456789};
  StdInt std_int(vals);
  S21Int s21_int(vals);

  std_int.pop_front();
  s21_int.pop_front();

  EXPECT_EQ(std_int.size(), s21_int.size());
  EXPECT_TRUE(std_int.empty() && s21_int.empty());
}

TEST(ListPopFront, TwoElement) {
  std::initializer_list<int> vals = {123456789, 123456789};
  StdInt std_int(vals);
  S21Int s21_int(vals);

  std_int.pop_front();
  s21_int.pop_front();

  EXPECT_TRUE(ListComparison(std_int, s21_int));
}

TEST(ListPopFront, MultiElements) {
  std::initializer_list<int> vals = {1, 2, 3, 4, 5, 6, 7, 8, 9};
  StdInt std_int(vals);
  S21Int s21_int(vals);

  std_int.pop_front();
  s21_int.pop_front();

  EXPECT_TRUE(ListComparison(std_int, s21_int));
}

TEST(ListSwap, Empty) {
  StdInt std_a, std_b;
  S21Int s21_a, s21_b;

  std_a.swap(std_b);
  s21_a.swap(s21_b);

  EXPECT_TRUE(std_a.empty() && std_b.empty());
  EXPECT_TRUE(s21_a.empty() && s21_b.empty());
}

TEST(ListSwap, A_Empty_B_OneElement) {
  std::initializer_list<int> b_val = {1};
  StdInt std_a, std_b(b_val);
  S21Int s21_a, s21_b(b_val);

  std_a.swap(std_b);
  s21_a.swap(s21_b);

  EXPECT_TRUE(ListComparison(std_a, s21_a));
  EXPECT_TRUE(ListComparison(std_b, s21_b));
}

TEST(ListSwap, A_B_OneElement) {
  std::initializer_list<int> b_val = {1};
  std::initializer_list<int> a_val = {2};
  StdInt std_a(a_val), std_b(b_val);
  S21Int s21_a(a_val), s21_b(b_val);

  std_a.swap(std_b);
  s21_a.swap(s21_b);

  EXPECT_TRUE(ListComparison(std_a, s21_a));
  EXPECT_TRUE(ListComparison(std_b, s21_b));
}

TEST(ListSwap, A_One_B_Multi) {
  std::initializer_list<int> a_val = {1};
  std::initializer_list<int> b_val = {2, 3, 4, 5, 6, 7, 8, 9};
  StdInt std_a(a_val), std_b(b_val);
  S21Int s21_a(a_val), s21_b(b_val);

  std_a.swap(std_b);
  s21_a.swap(s21_b);

  EXPECT_TRUE(ListComparison(std_a, s21_a));
  EXPECT_TRUE(ListComparison(std_b, s21_b));
}

TEST(ListSwap, A_Multi_B_One) {
  std::initializer_list<int> a_val = {2, 3, 4, 5, 6, 7, 8, 9};
  std::initializer_list<int> b_val = {1};
  StdInt std_a(a_val), std_b(b_val);
  S21Int s21_a(a_val), s21_b(b_val);

  std_a.swap(std_b);
  s21_a.swap(s21_b);

  EXPECT_TRUE(ListComparison(std_a, s21_a));
  EXPECT_TRUE(ListComparison(std_b, s21_b));
}

TEST(ListSwap, A_Multi_B_Multi) {
  std::initializer_list<int> a_val = {1, 2, 3, 4, 5, 6, 7, 8, 9};
  std::initializer_list<int> b_val = {99, 88, 77, 66, 55, 44, 33, 22, 11};
  StdInt std_a(a_val), std_b(b_val);
  S21Int s21_a(a_val), s21_b(b_val);

  std_a.swap(std_b);
  s21_a.swap(s21_b);

  EXPECT_TRUE(ListComparison(std_a, s21_a));
  EXPECT_TRUE(ListComparison(std_b, s21_b));
}

TEST(ListSwap, StringVals) {
  std::initializer_list<std::string> a_val = {"s21", "containers", "letitiai"};
  std::initializer_list<std::string> b_val = {"school", "cpp", "Magas"};
  StdStr std_a(a_val), std_b(b_val);
  S21Str s21_a(a_val), s21_b(b_val);

  std_a.swap(std_b);
  s21_a.swap(s21_b);

  EXPECT_TRUE(ListComparison(std_a, s21_a));
  EXPECT_TRUE(ListComparison(std_b, s21_b));
}

TEST(ListMerge, A_B_Empty) {
  StdChar std_a, std_b;
  S21Char s21_a, s21_b;

  std_a.merge(std_b);
  s21_a.merge(s21_b);
  EXPECT_EQ(std_a.size(), s21_a.size());
  EXPECT_EQ(std_a.empty(), s21_a.empty());
  EXPECT_EQ(std_b.size(), s21_b.size());
  EXPECT_EQ(std_b.empty(), s21_b.empty());
}

TEST(ListMerge, B_Empty) {
  std::initializer_list<char> a_val = {'a'};
  StdChar std_a(a_val), std_b;
  S21Char s21_a(a_val), s21_b;

  std_a.merge(std_b);
  s21_a.merge(s21_b);
  EXPECT_TRUE(ListComparison(std_a, s21_a));
  EXPECT_TRUE(std_b.empty() && s21_b.empty());
}

TEST(ListMerge, A_Empty) {
  std::initializer_list<char> b_val = {'a'};
  StdChar std_a, std_b(b_val);
  S21Char s21_a, s21_b(b_val);

  std_a.merge(std_b);
  s21_a.merge(s21_b);
  EXPECT_TRUE(ListComparison(std_a, s21_a));
  EXPECT_TRUE(std_b.empty() && s21_b.empty());
}

TEST(ListMerge, OneElement) {
  std::initializer_list<char> a_val = {'a'};
  std::initializer_list<char> b_val = {'b'};
  StdChar std_a(a_val), std_b(b_val);
  S21Char s21_a(a_val), s21_b(b_val);

  std_a.merge(std_b);
  s21_a.merge(s21_b);
  EXPECT_TRUE(ListComparison(std_a, s21_a));
  EXPECT_TRUE(std_b.empty() && s21_b.empty());
}

TEST(ListMerge, A_les_B) {
  std::initializer_list<char> a_val = {'a'};
  std::initializer_list<char> b_val = {'b', 'c', 'd'};
  StdChar std_a(a_val), std_b(b_val);
  S21Char s21_a(a_val), s21_b(b_val);

  std_a.merge(std_b);
  s21_a.merge(s21_b);
  EXPECT_TRUE(ListComparison(std_a, s21_a));
  EXPECT_TRUE(std_b.empty() && s21_b.empty());
}

TEST(ListMerge, A_grt_B) {
  std::initializer_list<char> a_val = {'a', 'b', 'c'};
  std::initializer_list<char> b_val = {'d'};
  StdChar std_a(a_val), std_b(b_val);
  S21Char s21_a(a_val), s21_b(b_val);

  std_a.merge(std_b);
  s21_a.merge(s21_b);
  EXPECT_TRUE(ListComparison(std_a, s21_a));
  EXPECT_TRUE(std_b.empty() && s21_b.empty());
}

TEST(ListMerge, A_eq_B) {
  std::initializer_list<char> a_val = {'a', 'b', 'c', 'd', 'e'};
  std::initializer_list<char> b_val = {'f', 'g', 'h', 'i', 'j'};
  StdChar std_a(a_val), std_b(b_val);
  S21Char s21_a(a_val), s21_b(b_val);

  std_a.merge(std_b);
  s21_a.merge(s21_b);
  EXPECT_TRUE(ListComparison(std_a, s21_a));
  EXPECT_TRUE(std_b.empty() && s21_b.empty());
}

TEST(ListMerge, IntVals) {
  std::initializer_list<int> a_val = {22, 30, 34, 44, 55};
  std::initializer_list<int> b_val = {21, 33, 46, 50, 51};
  StdInt std_a(a_val), std_b(b_val);
  S21Int s21_a(a_val), s21_b(b_val);

  std_a.merge(std_b);
  s21_a.merge(s21_b);
  EXPECT_TRUE(ListComparison(std_a, s21_a));
  EXPECT_TRUE(std_b.empty() && s21_b.empty());
}

TEST(ListMerge, A_to_A) {
  std::initializer_list<char> a_val = {'a', 'b', 'c', 'd', 'e'};
  StdChar std_a(a_val);
  S21Char s21_a(a_val);

  std_a.merge(std_a);
  s21_a.merge(s21_a);
  EXPECT_TRUE(ListComparison(std_a, s21_a));
}

TEST(ListMerge, StringVals) {
  std::initializer_list<std::string> a_val = {"Abba", "Bear", "Coconut"};
  std::initializer_list<std::string> b_val = {"Doom", "Egg", "Fire"};
  StdStr std_a(a_val), std_b(b_val);
  S21Str s21_a(a_val), s21_b(b_val);

  std_a.merge(std_b);
  s21_a.merge(s21_b);
  EXPECT_TRUE(ListComparison(std_a, s21_a));
  EXPECT_TRUE(std_b.empty() && s21_b.empty());
}

TEST(ListSplice, A_B_Empty) {
  StdChar std_a, std_b;
  S21Char s21_a, s21_b;

  auto it_std = std_a.begin();
  auto it_s21 = s21_a.begin();
  std_a.splice(it_std, std_b);
  s21_a.splice(it_s21, s21_b);

  EXPECT_EQ(std_a.size(), s21_a.size());
  EXPECT_EQ(std_a.empty(), s21_a.empty());
  EXPECT_EQ(std_b.size(), s21_b.size());
  EXPECT_EQ(std_b.empty(), s21_b.empty());
}

TEST(ListSplice, B_Empty) {
  std::initializer_list<char> a_val = {'a'};
  StdChar std_a(a_val), std_b;
  S21Char s21_a(a_val), s21_b;

  auto it_std = std_a.begin();
  auto it_s21 = s21_a.begin();
  std_a.splice(it_std, std_b);
  s21_a.splice(it_s21, s21_b);

  EXPECT_TRUE(ListComparison(std_a, s21_a));
  EXPECT_TRUE(std_b.empty() && s21_b.empty());
}

TEST(ListSplice, A_Empty) {
  std::initializer_list<char> b_val = {'a'};
  StdChar std_a, std_b(b_val);
  S21Char s21_a, s21_b(b_val);

  auto it_std = std_a.begin();
  auto it_s21 = s21_a.begin();
  std_a.splice(it_std, std_b);
  s21_a.splice(it_s21, s21_b);

  EXPECT_TRUE(ListComparison(std_a, s21_a));
  EXPECT_TRUE(std_b.empty() && s21_b.empty());
}

TEST(ListSplice, OneElement) {
  std::initializer_list<char> a_val = {'a'};
  std::initializer_list<char> b_val = {'b'};
  StdChar std_a(a_val), std_b(b_val);
  S21Char s21_a(a_val), s21_b(b_val);

  auto it_std = std_a.begin();
  auto it_s21 = s21_a.begin();
  std_a.splice(it_std, std_b);
  s21_a.splice(it_s21, s21_b);

  EXPECT_TRUE(ListComparison(std_a, s21_a));
  EXPECT_TRUE(std_b.empty() && s21_b.empty());
}

TEST(ListSplice, A_les_B) {
  std::initializer_list<char> a_val = {'a'};
  std::initializer_list<char> b_val = {'b', 'c', 'd'};
  StdChar std_a(a_val), std_b(b_val);
  S21Char s21_a(a_val), s21_b(b_val);

  auto it_std = std_a.begin();
  auto it_s21 = s21_a.begin();
  std_a.splice(it_std, std_b);
  s21_a.splice(it_s21, s21_b);

  EXPECT_TRUE(ListComparison(std_a, s21_a));
  EXPECT_TRUE(std_b.empty() && s21_b.empty());
}

TEST(ListSplice, A_grt_B) {
  std::initializer_list<char> a_val = {'a', 'b', 'c'};
  std::initializer_list<char> b_val = {'d'};
  StdChar std_a(a_val), std_b(b_val);
  S21Char s21_a(a_val), s21_b(b_val);

  auto it_std = std_a.begin();
  auto it_s21 = s21_a.begin();
  std_a.splice(it_std, std_b);
  s21_a.splice(it_s21, s21_b);

  EXPECT_TRUE(ListComparison(std_a, s21_a));
  EXPECT_TRUE(std_b.empty() && s21_b.empty());
}

TEST(ListSplice, A_eq_B) {
  std::initializer_list<char> a_val = {'a', 'b', 'c', 'd', 'e'};
  std::initializer_list<char> b_val = {'f', 'g', 'h', 'i', 'j'};
  StdChar std_a(a_val), std_b(b_val);
  S21Char s21_a(a_val), s21_b(b_val);

  auto it_std = std_a.begin();
  auto it_s21 = s21_a.begin();
  for (short i = 3; i; --i) {
    ++it_std;
    ++it_s21;
  }
  std_a.splice(it_std, std_b);
  s21_a.splice(it_s21, s21_b);

  EXPECT_TRUE(ListComparison(std_a, s21_a));
  EXPECT_TRUE(std_b.empty() && s21_b.empty());
}

TEST(ListSplice, IntVals) {
  std::initializer_list<int> a_val = {22, 30, 34, 44, 55};
  std::initializer_list<int> b_val = {21, 33, 46, 50, 51};
  StdInt std_a(a_val), std_b(b_val);
  S21Int s21_a(a_val), s21_b(b_val);

  auto it_std = std_a.begin();
  auto it_s21 = s21_a.begin();
  for (short i = 3; i; --i) {
    ++it_std;
    ++it_s21;
  }
  std_a.splice(it_std, std_b);
  s21_a.splice(it_s21, s21_b);

  EXPECT_TRUE(ListComparison(std_a, s21_a));
  EXPECT_TRUE(std_b.empty() && s21_b.empty());
}

TEST(ListSplice, A_to_A) {
  std::initializer_list<char> a_val = {'a', 'b', 'c', 'd', 'e'};
  S21Char s21_a(a_val);
  size_t size = s21_a.size();

  auto it_s21 = s21_a.begin();
  s21_a.splice(it_s21, s21_a);

  EXPECT_EQ(size, s21_a.size());
}

TEST(ListSplice, StringVals) {
  std::initializer_list<std::string> a_val = {"Abba", "Bear", "Coconut"};
  std::initializer_list<std::string> b_val = {"Doom", "Egg", "Fire"};
  StdStr std_a(a_val), std_b(b_val);
  S21Str s21_a(a_val), s21_b(b_val);

  auto it_std = std_a.end();
  auto it_s21 = s21_a.end();
  std_a.splice(it_std, std_b);
  s21_a.splice(it_s21, s21_b);

  EXPECT_TRUE(ListComparison(std_a, s21_a));
  EXPECT_TRUE(std_b.empty() && s21_b.empty());
}

TEST(ListReverse, Empty) {
  StdChar std_cntnr;
  S21Char s21_cntnr;

  std_cntnr.reverse();
  s21_cntnr.reverse();

  EXPECT_EQ(std_cntnr.size(), s21_cntnr.size());
  EXPECT_EQ(std_cntnr.empty(), s21_cntnr.empty());
}

TEST(ListReverse, OneElement) {
  std::initializer_list<char> a_val = {'a'};
  StdChar std_cntnr(a_val);
  S21Char s21_cntnr(a_val);

  std_cntnr.reverse();
  s21_cntnr.reverse();

  EXPECT_EQ(std_cntnr.front(), s21_cntnr.front());
}

TEST(ListReverse, Min) {
  std::initializer_list<char> a_val = {'a', 'b'};
  StdChar std_cntnr(a_val);
  S21Char s21_cntnr(a_val);

  std_cntnr.reverse();
  s21_cntnr.reverse();

  EXPECT_TRUE(ListComparison(std_cntnr, s21_cntnr));
}

TEST(ListReverse, Norm) {
  std::initializer_list<char> a_val = {'a', 'b', 'c', 'd', 'e'};
  StdChar std_cntnr(a_val);
  S21Char s21_cntnr(a_val);

  std_cntnr.reverse();
  s21_cntnr.reverse();

  EXPECT_TRUE(ListComparison(std_cntnr, s21_cntnr));
}

TEST(ListReverse, Max) {
  std::initializer_list<char> a_val = {
      'a', 'b', 'c', 'd', 'e', 'f', 'g', 'h', 'i', 'j', 'k', 'l', 'm',
      'n', 'o', 'p', 'q', 'r', 's', 't', 'u', 'v', 'w', 'x', 'y', 'z'};
  StdChar std_cntnr(a_val);
  S21Char s21_cntnr(a_val);

  std_cntnr.reverse();
  s21_cntnr.reverse();

  EXPECT_TRUE(ListComparison(std_cntnr, s21_cntnr));
}

TEST(ListUnique, Empty) {
  StdStr std_cntnr;
  S21Str s21_cntnr;

  std_cntnr.unique();
  s21_cntnr.unique();

  EXPECT_TRUE(std_cntnr.empty() && s21_cntnr.empty());
}

TEST(ListUnique, OneElement) {
  std::initializer_list<std::string> val = {"s21"};
  StdStr std_cntnr(val);
  S21Str s21_cntnr(val);

  std_cntnr.unique();
  s21_cntnr.unique();

  EXPECT_TRUE(ListComparison(std_cntnr, s21_cntnr));
}

TEST(ListUnique, MinElements) {
  std::initializer_list<std::string> val = {"s21", "s21"};
  StdStr std_cntnr(val);
  S21Str s21_cntnr(val);

  std_cntnr.unique();
  s21_cntnr.unique();

  EXPECT_TRUE(ListComparison(std_cntnr, s21_cntnr));
}

TEST(ListUnique, OneUnique) {
  std::initializer_list<std::string> val = {"s21", "s21", "s21", "s21",
                                            "container"};
  StdStr std_cntnr(val);
  S21Str s21_cntnr(val);

  std_cntnr.unique();
  s21_cntnr.unique();

  EXPECT_TRUE(ListComparison(std_cntnr, s21_cntnr));
}

TEST(ListUnique, AllDoubles) {
  std::initializer_list<std::string> val = {
      "s21",      "s21",      "container", "container",
      "letitiai", "letitiai", "Hello",     "Hello"};
  StdStr std_cntnr(val);
  S21Str s21_cntnr(val);

  std_cntnr.unique();
  s21_cntnr.unique();

  EXPECT_TRUE(ListComparison(std_cntnr, s21_cntnr));
}

TEST(ListUnique, Mixed) {
  std::initializer_list<std::string> val = {
      "s21",       "letitiai", "container", "Hello",
      "container", "s21",      "letitiai",  "Hello"};
  StdStr std_cntnr(val);
  S21Str s21_cntnr(val);

  std_cntnr.unique();
  s21_cntnr.unique();

  EXPECT_TRUE(ListComparison(std_cntnr, s21_cntnr));
}

TEST(ListSort, Empty) {
  StdLong std_cntnr;
  S21Long s21_cntnr;

  std_cntnr.sort();
  s21_cntnr.sort();

  EXPECT_TRUE(std_cntnr.empty() && s21_cntnr.empty());
}

TEST(ListSort, OneElement) {
  std::initializer_list<long> val = {1};
  StdLong std_cntnr(val);
  S21Long s21_cntnr(val);

  std_cntnr.sort();
  s21_cntnr.sort();

  EXPECT_TRUE(ListComparison(std_cntnr, s21_cntnr));
}

TEST(ListSort, MinElements) {
  std::initializer_list<long> val = {2, 1};
  StdLong std_cntnr(val);
  S21Long s21_cntnr(val);

  std_cntnr.sort();
  s21_cntnr.sort();

  EXPECT_TRUE(ListComparison(std_cntnr, s21_cntnr));
}

TEST(ListSort, Sorted) {
  std::initializer_list<long> val = {1, 2, 3, 4, 5, 6, 7, 8, 9};
  StdLong std_cntnr(val);
  S21Long s21_cntnr(val);

  std_cntnr.sort();
  s21_cntnr.sort();

  EXPECT_TRUE(ListComparison(std_cntnr, s21_cntnr));
}

TEST(ListSort, Unsorted) {
  std::initializer_list<long> val = {2, 1, 5, 9, 6, 3, 7, 8, 4};
  StdLong std_cntnr(val);
  S21Long s21_cntnr(val);

  std_cntnr.sort();
  s21_cntnr.sort();

  EXPECT_TRUE(ListComparison(std_cntnr, s21_cntnr));
}

TEST(ListSort, UnsortedString) {
  std::initializer_list<std::string> val = {"Big",        "small",    "s21",
                                            "containers", "letitiai", "Magas"};
  StdStr std_cntnr(val);
  S21Str s21_cntnr(val);

  std_cntnr.sort();
  s21_cntnr.sort();

  EXPECT_TRUE(ListComparison(std_cntnr, s21_cntnr));
}