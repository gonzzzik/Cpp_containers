#include <queue>

#include "unit_tests.h"

using StdShort = std::queue<short>;
using StdChar = std::queue<char>;
using StdInt = std::queue<int>;
using StdLong = std::queue<long>;
using StdFloat = std::queue<float>;
using StdDouble = std::queue<double>;
using StdStr = std::queue<std::string>;

using S21Short = s21::queue<short>;
using S21Char = s21::queue<char>;
using S21Int = s21::queue<int>;
using S21Long = s21::queue<long>;
using S21Float = s21::queue<float>;
using S21Double = s21::queue<double>;
using S21Str = s21::queue<std::string>;

template <typename T>
bool QueueComparison(std::queue<T>& a, s21::queue<T>& b) {
  if (a.empty() && b.empty()) return true;
  if (a.size() != b.size()) return false;
  while (!a.empty() && !b.empty()) {
    if (a.front() != b.front()) return false;
    a.pop();
    b.pop();
  }
  return true;
}

TEST(QueueConstructors, Default) {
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

TEST(QueueConstructors, InitListEmpty) {
  std::initializer_list<int> li;

  StdInt int_std(li);
  S21Int int_s21(li);

  EXPECT_EQ(int_std.size(), int_s21.size());
  EXPECT_TRUE(int_std.empty() && int_s21.empty());
}

TEST(QueueConstructors, InitList) {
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

  EXPECT_TRUE(QueueComparison(int_std, int_s21));
  EXPECT_TRUE(QueueComparison(double_std, double_s21));
  EXPECT_TRUE(QueueComparison(string_std, string_s21));
}

TEST(QueueConstructors, CopyEmpty) {
  StdInt int_std;
  StdInt int_std_copy(int_std);

  S21Int int_s21;
  S21Int int_s21_copy(int_s21);

  EXPECT_EQ(int_std_copy.size(), int_s21_copy.size());
  EXPECT_TRUE(int_std_copy.empty() && int_s21_copy.empty());
}

TEST(QueueConstructors, Copy) {
  std::initializer_list<int> il = {1, 2, 3, 4, 5, 6, 7, 8, 9};
  std::initializer_list<double> dl = {1234.56789, 1234.56789, 1234.56789,
                                      1234.56789};
  std::initializer_list<std::string> sl = {"hello", "s21", "school"};

  StdInt int_std_B(il);
  StdInt int_std_copy(int_std_B);
  S21Int int_s21_B(il);
  S21Int int_s21_copy(int_s21_B);
  EXPECT_TRUE(QueueComparison(int_std_copy, int_s21_copy));

  StdDouble double_std(dl);
  StdDouble double_std_copy(double_std);
  S21Double double_s21(dl);
  S21Double double_s21_copy(double_s21);
  EXPECT_TRUE(QueueComparison(double_std_copy, double_s21_copy));

  StdStr str_std(sl);
  StdStr str_std_copy(str_std);
  S21Str str_s21(sl);
  S21Str str_s21_copy(str_s21);
  EXPECT_TRUE(QueueComparison(str_std_copy, str_s21_copy));
}

TEST(QueueConstructors, MoveEmpty) {
  StdInt int_std;
  StdInt int_std_moved(std::move(int_std));

  S21Int int_s21;
  S21Int int_s21_moved(std::move(int_s21));

  EXPECT_TRUE(QueueComparison(int_std_moved, int_s21_moved));
}

TEST(QueueConstructors, Move) {
  StdDouble double_std({123.456, 12345, 6789, 9876.54321});
  StdDouble double_std_moved(std::move(double_std));

  S21Double double_s21({123.456, 12345, 6789, 9876.54321});
  S21Double double_s21_moved(std::move(double_s21));

  EXPECT_TRUE(QueueComparison(double_std, double_s21));
  EXPECT_TRUE(QueueComparison(double_std_moved, double_s21_moved));
}

TEST(QueueOperators, AssignmentWithCopyEmpty) {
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

TEST(QueueOperators, AssignmentCopy) {
  StdInt int_std_A({0, 0, 0});
  StdInt int_std_B({1, 2, 3});
  int_std_A = int_std_B;

  S21Int int_s21_A({0, 0, 0});
  S21Int int_s21_B({1, 2, 3});
  int_s21_A = int_s21_B;
  EXPECT_TRUE(QueueComparison(int_std_A, int_s21_A));

  StdStr str_std_B({"Hello!", "s21", "school"});
  StdStr str_A_std = str_std_B;
  S21Str str_s21_B({"Hello!", "s21", "school"});
  S21Str str_s21_A = str_s21_B;
  EXPECT_TRUE(QueueComparison(str_A_std, str_s21_A));

  StdChar std_char_A({'a', 'b', 'c'});
  std_char_A = std_char_A;

  S21Char s21_char_A({'a', 'b', 'c'});
  s21_char_A = s21_char_A;

  EXPECT_TRUE(QueueComparison(std_char_A, s21_char_A));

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
  EXPECT_TRUE(QueueComparison(std_char_A, s21_char_A));
}

TEST(QueueOperators, AssignmentMoving) {
  StdFloat std_float({1.1, 2.2, 3.3, 4.4, 5.5});
  StdFloat std_float_m = std::move(std_float);

  S21Float s21_float({1.1, 2.2, 3.3, 4.4, 5.5});
  S21Float s21_float_m = std::move(s21_float);

  EXPECT_TRUE(QueueComparison(std_float, s21_float));
  EXPECT_TRUE(QueueComparison(std_float, s21_float));

  StdFloat std_float_2({6.6, 7.7, 8.8});
  std_float_m = std::move(std_float_2);

  S21Float s21_float_2({6.6, 7.7, 8.8});
  s21_float_m = std::move(s21_float_2);

  EXPECT_TRUE(QueueComparison(std_float_2, s21_float_2));
  EXPECT_TRUE(QueueComparison(std_float_m, s21_float_m));
}

TEST(QueueAccessors, FrontBack) {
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

TEST(QueuePush, Empty) {
  StdStr std_str;
  S21Str s21_str;

  std::string val = "Hello World";
  std_str.push(val);
  s21_str.push(val);

  EXPECT_TRUE(QueueComparison(std_str, s21_str));
}

TEST(QueuePush, EmptyElement) {
  std::initializer_list<std::string> vals = {};
  StdStr std_str(vals);
  S21Str s21_str(vals);

  std::string val = "Hello World";
  std_str.push(val);
  s21_str.push(val);

  EXPECT_TRUE(QueueComparison(std_str, s21_str));
}

TEST(QueuePush, OneElement) {
  std::initializer_list<std::string> vals = {"s21"};
  StdStr std_str(vals);
  S21Str s21_str(vals);

  std::string val = "Hello World";
  std_str.push(val);
  s21_str.push(val);

  EXPECT_TRUE(QueueComparison(std_str, s21_str));
}

TEST(QueuePush, MultiElements) {
  std::initializer_list<std::string> vals = {"s21", "list", "cpp", "peer"};
  StdStr std_str(vals);
  S21Str s21_str(vals);

  std::string val = "Hello World";
  std_str.push(val);
  s21_str.push(val);

  EXPECT_TRUE(QueueComparison(std_str, s21_str));
}

TEST(QueuePop, OneElement) {
  std::initializer_list<int> vals = {123456789};
  StdInt std_int(vals);
  S21Int s21_int(vals);

  std_int.pop();
  s21_int.pop();

  EXPECT_EQ(std_int.size(), s21_int.size());
  EXPECT_TRUE(std_int.empty() && s21_int.empty());
}

TEST(QueuePop, TwoElement) {
  std::initializer_list<int> vals = {123456789, 123456789};
  StdInt std_int(vals);
  S21Int s21_int(vals);

  std_int.pop();
  s21_int.pop();

  EXPECT_TRUE(QueueComparison(std_int, s21_int));
}

TEST(QueuePop, MultiElements) {
  std::initializer_list<int> vals = {1, 2, 3, 4, 5, 6, 7, 8, 9};
  StdInt std_int(vals);
  S21Int s21_int(vals);

  std_int.pop();
  s21_int.pop();

  EXPECT_TRUE(QueueComparison(std_int, s21_int));
}

TEST(QueueSwap, Empty) {
  StdInt std_a, std_b;
  S21Int s21_a, s21_b;

  std_a.swap(std_b);
  s21_a.swap(s21_b);

  EXPECT_TRUE(std_a.empty() && std_b.empty());
  EXPECT_TRUE(s21_a.empty() && s21_b.empty());
}

TEST(QueueSwap, A_Empty_B_OneElement) {
  std::initializer_list<int> b_val = {1};
  StdInt std_a, std_b(b_val);
  S21Int s21_a, s21_b(b_val);

  std_a.swap(std_b);
  s21_a.swap(s21_b);

  EXPECT_TRUE(QueueComparison(std_a, s21_a));
  EXPECT_TRUE(QueueComparison(std_b, s21_b));
}

TEST(QueueSwap, A_B_OneElement) {
  std::initializer_list<int> b_val = {1};
  std::initializer_list<int> a_val = {2};
  StdInt std_a(a_val), std_b(b_val);
  S21Int s21_a(a_val), s21_b(b_val);

  std_a.swap(std_b);
  s21_a.swap(s21_b);

  EXPECT_TRUE(QueueComparison(std_a, s21_a));
  EXPECT_TRUE(QueueComparison(std_b, s21_b));
}

TEST(QueueSwap, A_One_B_Multi) {
  std::initializer_list<int> a_val = {1};
  std::initializer_list<int> b_val = {2, 3, 4, 5, 6, 7, 8, 9};
  StdInt std_a(a_val), std_b(b_val);
  S21Int s21_a(a_val), s21_b(b_val);

  std_a.swap(std_b);
  s21_a.swap(s21_b);

  EXPECT_TRUE(QueueComparison(std_a, s21_a));
  EXPECT_TRUE(QueueComparison(std_b, s21_b));
}

TEST(QueueSwap, A_Multi_B_One) {
  std::initializer_list<int> a_val = {2, 3, 4, 5, 6, 7, 8, 9};
  std::initializer_list<int> b_val = {1};
  StdInt std_a(a_val), std_b(b_val);
  S21Int s21_a(a_val), s21_b(b_val);

  std_a.swap(std_b);
  s21_a.swap(s21_b);

  EXPECT_TRUE(QueueComparison(std_a, s21_a));
  EXPECT_TRUE(QueueComparison(std_b, s21_b));
}

TEST(QueueSwap, A_Multi_B_Multi) {
  std::initializer_list<int> a_val = {1, 2, 3, 4, 5, 6, 7, 8, 9};
  std::initializer_list<int> b_val = {99, 88, 77, 66, 55, 44, 33, 22, 11};
  StdInt std_a(a_val), std_b(b_val);
  S21Int s21_a(a_val), s21_b(b_val);

  std_a.swap(std_b);
  s21_a.swap(s21_b);

  EXPECT_TRUE(QueueComparison(std_a, s21_a));
  EXPECT_TRUE(QueueComparison(std_b, s21_b));
}

TEST(QueueSwap, StringVals) {
  std::initializer_list<std::string> a_val = {"s21", "containers", "letitiai"};
  std::initializer_list<std::string> b_val = {"school", "cpp", "Magas"};
  StdStr std_a(a_val), std_b(b_val);
  S21Str s21_a(a_val), s21_b(b_val);

  std_a.swap(std_b);
  s21_a.swap(s21_b);

  EXPECT_TRUE(QueueComparison(std_a, s21_a));
  EXPECT_TRUE(QueueComparison(std_b, s21_b));
}

TEST(QueueInsertManyBack, OneElementToEmpty) {
  S21Int cntnr;
  int a = 1;
  cntnr.insert_many_back(a);
  EXPECT_EQ(cntnr.front(), a);
}

TEST(QueueInsertManyBack, MultiElements) {
  std::string val = "hello";
  S21Str cntnr;
  cntnr.push(val);

  std::string a = "s21", b = "container", c = "list";
  cntnr.insert_many_back(a, b, c);
  EXPECT_TRUE(cntnr.front() == val);
  cntnr.pop();
  EXPECT_TRUE(cntnr.front() == a);
  cntnr.pop();
  EXPECT_TRUE(cntnr.front() == b);
  cntnr.pop();
  EXPECT_TRUE(cntnr.front() == c);
}

TEST(QueueInsertManyBack, ZeroArgs) {
  std::string val = "hello";
  S21Str cntnr;
  for (short i = 10; i; --i) cntnr.push(val);

  cntnr.insert_many_back();

  EXPECT_TRUE(cntnr.back() == val);
}