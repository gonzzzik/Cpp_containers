#include <vector>

#include "unit_tests.h"

using StdShort = std::vector<short>;
using StdChar = std::vector<char>;
using StdInt = std::vector<int>;
using StdLong = std::vector<long>;
using StdFloat = std::vector<float>;
using StdDouble = std::vector<double>;
using StdStr = std::vector<std::string>;

using S21Short = s21::vector<short>;
using S21Char = s21::vector<char>;
using S21Int = s21::vector<int>;
using S21Long = s21::vector<long>;
using S21Float = s21::vector<float>;
using S21Double = s21::vector<double>;
using S21Str = s21::vector<std::string>;

template <typename T>
bool VectorComparison(const std::vector<T> &a, const s21::vector<T> &b) {
  if (a.size() != b.size()) return false;
  if (a.capacity() != b.capacity()) return false;

  auto a_it = a.begin();
  auto b_it = b.begin();
  while (a_it != a.end() && b_it != b.end()) {
    if (*a_it != *b_it) return false;
    ++a_it;
    ++b_it;
  }
  return true;
}

template <typename T>
void FillVectors(std::vector<T> &a, s21::vector<T> &b) {
  std::random_device rd;
  std::mt19937 gen(rd());
  std::uniform_real_distribution<double> dist(-10.0, 10.0);

  for (size_t i = 0; i < a.size(); ++i) {
    double val = dist(gen);
    a[i] = val;
    b[i] = val;
  }
}

TEST(VectorConstructors, Default) {
  StdChar char_std_v;
  StdInt int_std_v;
  StdFloat float_std_v;
  StdDouble double_std_v;
  StdStr string_std_v;
  std::vector<S21Int> vector_std_v;

  S21Char char_s21_v;
  S21Int int_s21_v;
  S21Float float_s21_v;
  S21Double double_s21_v;
  S21Str string_s21_v;
  s21::vector<StdInt> vector_s21_v;

  EXPECT_EQ(char_std_v.size(), char_s21_v.size());
  EXPECT_EQ(int_std_v.size(), int_s21_v.size());
  EXPECT_EQ(float_std_v.size(), float_s21_v.size());
  EXPECT_EQ(double_std_v.size(), double_s21_v.size());
  EXPECT_EQ(string_std_v.size(), string_s21_v.size());
  EXPECT_EQ(vector_std_v.size(), vector_s21_v.size());

  EXPECT_EQ(char_std_v.capacity(), char_s21_v.capacity());
  EXPECT_EQ(int_std_v.capacity(), int_s21_v.capacity());
  EXPECT_EQ(float_std_v.capacity(), float_s21_v.capacity());
  EXPECT_EQ(double_std_v.capacity(), double_s21_v.capacity());
  EXPECT_EQ(string_std_v.capacity(), string_s21_v.capacity());
  EXPECT_EQ(vector_std_v.capacity(), vector_s21_v.capacity());

  EXPECT_EQ(char_std_v.data(), char_s21_v.data());
  EXPECT_EQ(int_std_v.data(), int_s21_v.data());
  EXPECT_EQ(float_std_v.data(), float_s21_v.data());
  EXPECT_EQ(double_std_v.data(), double_s21_v.data());
  EXPECT_EQ(string_std_v.data(), string_s21_v.data());
  EXPECT_TRUE(!vector_std_v.data() && !vector_s21_v.data());
}

TEST(VectorConstructors, ParameterizedZero) {
  size_t size = 0;

  StdChar char_std_v(size);
  StdInt int_std_v(size);
  StdFloat float_std_v(size);
  StdDouble double_std_v(size);
  StdStr string_std_v(size);
  std::vector<S21Int> vector_std_v(size);

  S21Char char_s21_v(size);
  S21Int int_s21_v(size);
  S21Float float_s21_v(size);
  S21Double double_s21_v(size);
  S21Str string_s21_v(size);
  s21::vector<StdInt> vector_s21_v(size);

  EXPECT_EQ(char_std_v.size(), char_s21_v.size());
  EXPECT_EQ(int_std_v.size(), int_s21_v.size());
  EXPECT_EQ(float_std_v.size(), float_s21_v.size());
  EXPECT_EQ(double_std_v.size(), double_s21_v.size());
  EXPECT_EQ(string_std_v.size(), string_s21_v.size());
  EXPECT_EQ(vector_std_v.size(), vector_s21_v.size());

  EXPECT_EQ(char_std_v.capacity(), char_s21_v.capacity());
  EXPECT_EQ(int_std_v.capacity(), int_s21_v.capacity());
  EXPECT_EQ(float_std_v.capacity(), float_s21_v.capacity());
  EXPECT_EQ(double_std_v.capacity(), double_s21_v.capacity());
  EXPECT_EQ(string_std_v.capacity(), string_s21_v.capacity());
  EXPECT_EQ(vector_std_v.capacity(), vector_s21_v.capacity());

  EXPECT_EQ(char_std_v.data(), char_s21_v.data());
  EXPECT_EQ(int_std_v.data(), int_s21_v.data());
  EXPECT_EQ(float_std_v.data(), float_s21_v.data());
  EXPECT_EQ(double_std_v.data(), double_s21_v.data());
  EXPECT_EQ(string_std_v.data(), string_s21_v.data());
  EXPECT_TRUE(!vector_std_v.data() && !vector_s21_v.data());
}

TEST(VectorConstructors, ParameterizedMin) {
  size_t size = 1;

  StdChar char_std_v(size);
  StdInt int_std_v(size);
  StdFloat float_std_v(size);
  StdDouble double_std_v(size);
  StdStr string_std_v(size);
  std::vector<S21Int> vector_std_v(size);

  S21Char char_s21_v(size);
  S21Int int_s21_v(size);
  S21Float float_s21_v(size);
  S21Double double_s21_v(size);
  S21Str string_s21_v(size);
  s21::vector<StdInt> vector_s21_v(size);

  EXPECT_EQ(char_std_v.size(), char_s21_v.size());
  EXPECT_EQ(int_std_v.size(), int_s21_v.size());
  EXPECT_EQ(float_std_v.size(), float_s21_v.size());
  EXPECT_EQ(double_std_v.size(), double_s21_v.size());
  EXPECT_EQ(string_std_v.size(), string_s21_v.size());
  EXPECT_EQ(vector_std_v.size(), vector_s21_v.size());

  EXPECT_EQ(char_std_v.capacity(), char_s21_v.capacity());
  EXPECT_EQ(int_std_v.capacity(), int_s21_v.capacity());
  EXPECT_EQ(float_std_v.capacity(), float_s21_v.capacity());
  EXPECT_EQ(double_std_v.capacity(), double_s21_v.capacity());
  EXPECT_EQ(string_std_v.capacity(), string_s21_v.capacity());
  EXPECT_EQ(vector_std_v.capacity(), vector_s21_v.capacity());

  EXPECT_EQ(char_std_v.empty(), char_s21_v.empty());
  EXPECT_EQ(int_std_v.empty(), int_s21_v.empty());
  EXPECT_EQ(float_std_v.empty(), float_s21_v.empty());
  EXPECT_EQ(double_std_v.empty(), double_s21_v.empty());
  EXPECT_EQ(string_std_v[0].empty(), string_s21_v[0].empty());
  EXPECT_EQ(vector_std_v[0].empty(), vector_s21_v[0].empty());
}

TEST(VectorConstructors, Parameterized) {
  size_t size = 10;

  StdChar char_std_v(size);
  StdInt int_std_v(size);
  StdFloat float_std_v(size);
  StdDouble double_std_v(size);
  StdStr string_std_v(size);
  std::vector<S21Int> vector_std_v(size);

  S21Char char_s21_v(size);
  S21Int int_s21_v(size);
  S21Float float_s21_v(size);
  S21Double double_s21_v(size);
  S21Str string_s21_v(size);
  s21::vector<StdInt> vector_s21_v(size);

  EXPECT_EQ(char_std_v.size(), char_s21_v.size());
  EXPECT_EQ(int_std_v.size(), int_s21_v.size());
  EXPECT_EQ(float_std_v.size(), float_s21_v.size());
  EXPECT_EQ(double_std_v.size(), double_s21_v.size());
  EXPECT_EQ(string_std_v.size(), string_s21_v.size());
  EXPECT_EQ(vector_std_v.size(), vector_s21_v.size());

  EXPECT_EQ(char_std_v.capacity(), char_s21_v.capacity());
  EXPECT_EQ(int_std_v.capacity(), int_s21_v.capacity());
  EXPECT_EQ(float_std_v.capacity(), float_s21_v.capacity());
  EXPECT_EQ(double_std_v.capacity(), double_s21_v.capacity());
  EXPECT_EQ(string_std_v.capacity(), string_s21_v.capacity());
  EXPECT_EQ(vector_std_v.capacity(), vector_s21_v.capacity());

  EXPECT_EQ(string_std_v[0].empty(), string_s21_v[0].empty());
  EXPECT_EQ(vector_std_v[0].empty(), vector_s21_v[0].empty());
}

TEST(VectorConstructors, ParameterizedMax) {
  size_t size = 1000;

  StdChar char_std_v(size);
  StdInt int_std_v(size);
  StdFloat float_std_v(size);
  StdDouble double_std_v(size);
  StdStr string_std_v(size);
  std::vector<S21Int> vector_std_v(size);

  S21Char char_s21_v(size);
  S21Int int_s21_v(size);
  S21Float float_s21_v(size);
  S21Double double_s21_v(size);
  S21Str string_s21_v(size);
  s21::vector<StdInt> vector_s21_v(size);

  EXPECT_EQ(char_std_v.size(), char_s21_v.size());
  EXPECT_EQ(int_std_v.size(), int_s21_v.size());
  EXPECT_EQ(float_std_v.size(), float_s21_v.size());
  EXPECT_EQ(double_std_v.size(), double_s21_v.size());
  EXPECT_EQ(string_std_v.size(), string_s21_v.size());
  EXPECT_EQ(vector_std_v.size(), vector_s21_v.size());

  EXPECT_EQ(char_std_v.capacity(), char_s21_v.capacity());
  EXPECT_EQ(int_std_v.capacity(), int_s21_v.capacity());
  EXPECT_EQ(float_std_v.capacity(), float_s21_v.capacity());
  EXPECT_EQ(double_std_v.capacity(), double_s21_v.capacity());
  EXPECT_EQ(string_std_v.capacity(), string_s21_v.capacity());
  EXPECT_EQ(vector_std_v.capacity(), vector_s21_v.capacity());

  EXPECT_EQ(string_std_v[99].empty(), string_s21_v[99].empty());
  EXPECT_EQ(vector_std_v[99].empty(), vector_s21_v[99].empty());
}

TEST(VectorConstructors, ParameterizedMaxSize) {
  EXPECT_THROW(
      S21Double s21_vector(std::numeric_limits<size_t>::max() / sizeof(double)),
      std::length_error);
  EXPECT_THROW(
      StdDouble std_vector(std::numeric_limits<size_t>::max() / sizeof(double)),
      std::length_error);
}

TEST(VectorConstructors, ParameterizedWithVal) {
  size_t size = 100;
  char c_val = 123;
  int i_val = 123456;
  float f_val = 123.456;
  double d_val = 123456789.987654321;
  std::string s_val = "vector test";
  StdInt std_int_v({1, 3, 4});
  S21Int s21_int_v({1, 3, 4});

  StdChar char_std_v(size, c_val);
  StdInt int_std_v(size, i_val);
  StdFloat float_std_v(size, f_val);
  StdDouble double_std_v(size, d_val);
  StdStr string_std_v(size, s_val);
  std::vector<S21Int> vector_std_v(size, s21_int_v);

  S21Char char_s21_v(size, c_val);
  S21Int int_s21_v(size, i_val);
  S21Float float_s21_v(size, f_val);
  S21Double double_s21_v(size, d_val);
  S21Str string_s21_v(size, s_val);
  s21::vector<StdInt> vector_s21_v(size, std_int_v);

  EXPECT_TRUE(VectorComparison(char_std_v, char_s21_v));
  EXPECT_TRUE(VectorComparison(int_std_v, int_s21_v));
  EXPECT_TRUE(VectorComparison(float_std_v, float_s21_v));
  EXPECT_TRUE(VectorComparison(double_std_v, double_s21_v));
  EXPECT_TRUE(VectorComparison(string_std_v, string_s21_v));
  EXPECT_TRUE(VectorComparison(vector_s21_v[0], vector_std_v[0]));
}

TEST(VectorConstructors, InitListEmpty) {
  StdInt int_std_v({});
  S21Int int_s21_v({});
  EXPECT_EQ(int_std_v.size(), int_s21_v.size());
  EXPECT_EQ(int_std_v.capacity(), int_s21_v.capacity());
  EXPECT_TRUE(!int_std_v.data() && !int_s21_v.data());
}

TEST(VectorConstructors, InitList) {
  std::initializer_list<int> i_il = {1, 2, 3, 4, 5, 6, 7, 8, 9};
  std::initializer_list<double> d_il = {1234.56789, 1234.56789, 1234.56789,
                                        1234.56789};
  std::initializer_list<std::string> s_il = {"hello", "s21", "school"};

  StdInt int_std_v(i_il);
  StdDouble double_std_v(d_il);
  StdStr string_std_v(s_il);

  S21Int int_s21_v(i_il);
  S21Double double_s21_v(d_il);
  S21Str string_s21_v(s_il);

  EXPECT_TRUE(VectorComparison(int_std_v, int_s21_v));
  EXPECT_TRUE(VectorComparison(double_std_v, double_s21_v));
  EXPECT_TRUE(VectorComparison(string_std_v, string_s21_v));
}

TEST(VectorConstructors, CopyEmpty) {
  StdInt std_short;
  StdInt std_v2(std_short);

  S21Int s21_short;
  S21Int s21_v2(s21_short);

  EXPECT_EQ(std_v2.size(), s21_v2.size());
  EXPECT_EQ(std_v2.capacity(), s21_v2.capacity());
  EXPECT_TRUE(!std_v2.data() && !s21_v2.data());
}

TEST(VectorConstructors, CopyMin) {
  std::initializer_list<int> il = {1};
  std::initializer_list<double> dl = {1234.56789};
  std::initializer_list<std::string> sl = {"hello"};

  StdInt std_int(il);
  StdInt std_int_2(std_int);
  S21Int s21_int(il);
  S21Int s21_int_2(s21_int);
  EXPECT_TRUE(VectorComparison(std_int_2, s21_int_2));

  StdDouble std_double(dl);
  StdDouble std_double_copy(std_double);
  S21Double s21_double(dl);
  S21Double s21_double_copy(s21_double);
  EXPECT_TRUE(VectorComparison(std_double_copy, s21_double_copy));

  StdStr std_string(sl);
  StdStr std_string_copy(std_string);
  S21Str s21_string(sl);
  S21Str s21_string_copy(s21_string);
  EXPECT_TRUE(VectorComparison(std_string_copy, s21_string_copy));
}

TEST(VectorConstructors, CopyNormal) {
  std::initializer_list<int> il = {1, 2, 3, 4, 5, 6, 7, 8, 9};
  std::initializer_list<double> dl = {1234.56789, 1234.56789, 1234.56789,
                                      1234.56789};
  std::initializer_list<std::string> sl = {"hello", "s21", "school"};

  StdInt std_int(il);
  StdInt std_int_2(std_int);
  S21Int s21_int(il);
  S21Int s21_int_2(s21_int);
  EXPECT_TRUE(VectorComparison(std_int_2, s21_int_2));

  StdDouble std_double(dl);
  StdDouble std_double_copy(std_double);
  S21Double s21_double(dl);
  S21Double s21_double_copy(s21_double);
  EXPECT_TRUE(VectorComparison(std_double_copy, s21_double_copy));

  StdStr std_string(sl);
  StdStr std_string_copy(std_string);
  S21Str s21_string(sl);
  S21Str s21_string_copy(s21_string);
  EXPECT_TRUE(VectorComparison(std_string_copy, s21_string_copy));
}

TEST(VectorConstructors, CopyMax) {
  const size_t size = 1000;
  StdInt std_int(size);
  S21Int s21_int(size);
  FillVectors(std_int, s21_int);
  StdInt std_int_2(std_int);
  S21Int s21_int_2(s21_int);
  EXPECT_TRUE(VectorComparison(std_int_2, s21_int_2));

  StdDouble std_double(size);
  S21Double s21_double(size);
  FillVectors(std_double, s21_double);
  StdDouble std_double_copy(std_double);
  S21Double s21_double_copy(s21_double);
  EXPECT_TRUE(VectorComparison(std_double_copy, s21_double_copy));

  std::initializer_list<std::string> sl = {"one",  "two", "three", "four",
                                           "five", "six", "seven", "eight",
                                           "nine", "ten"};
  StdStr std_string(sl);
  StdStr std_string_copy(std_string);
  S21Str s21_string(sl);
  S21Str s21_string_copy(s21_string);
  EXPECT_TRUE(VectorComparison(std_string_copy, s21_string_copy));
}

TEST(VectorConstructors, MoveEmpty) {
  StdInt std_int;
  StdInt int_std_moved(std::move(std_int));

  S21Int s21_int;
  S21Int int_s21_moved(std::move(s21_int));

  EXPECT_TRUE(VectorComparison(int_std_moved, int_s21_moved));
}

TEST(VectorConstructors, MoveMin) {
  const size_t size = 1;
  StdInt std_int(size);
  S21Int s21_int(size);
  FillVectors(std_int, s21_int);

  StdDouble std_double(size);
  S21Double s21_double(size);
  FillVectors(std_double, s21_double);

  StdStr std_str(size, "one");
  S21Str s21_str(size, "one");

  StdInt int_std_moved(std::move(std_int));
  S21Int int_s21_moved(std::move(s21_int));
  StdDouble double_std_moved(std::move(std_double));
  S21Double double_s21_moved(std::move(s21_double));
  StdStr str_std_moved(std::move(std_str));
  S21Str str_s21_moved(std::move(s21_str));

  EXPECT_TRUE(VectorComparison(int_std_moved, int_s21_moved));
  EXPECT_TRUE(VectorComparison(double_std_moved, double_s21_moved));
  EXPECT_TRUE(VectorComparison(str_std_moved, str_s21_moved));
}

TEST(VectorConstructors, Move) {
  const size_t size = 5;
  StdInt std_int(size);
  S21Int s21_int(size);
  FillVectors(std_int, s21_int);

  StdDouble std_double(size);
  S21Double s21_double(size);
  FillVectors(std_double, s21_double);

  std::initializer_list<std::string> sl = {"one", "two", "three", "four",
                                           "five"};
  StdStr std_str(sl);
  S21Str s21_str(sl);

  StdInt int_std_moved(std::move(std_int));
  S21Int int_s21_moved(std::move(s21_int));
  StdDouble double_std_moved(std::move(std_double));
  S21Double double_s21_moved(std::move(s21_double));
  StdStr str_std_moved(std::move(std_str));
  S21Str str_s21_moved(std::move(s21_str));

  EXPECT_TRUE(VectorComparison(int_std_moved, int_s21_moved));
  EXPECT_TRUE(VectorComparison(double_std_moved, double_s21_moved));
  EXPECT_TRUE(VectorComparison(str_std_moved, str_s21_moved));
}

TEST(VectorConstructors, MoveMax) {
  const size_t size = 1000;
  StdInt std_int(size);
  S21Int s21_int(size);
  FillVectors(std_int, s21_int);

  StdDouble std_double(size);
  S21Double s21_double(size);
  FillVectors(std_double, s21_double);

  std::initializer_list<std::string> sl = {"one",  "two", "three", "four",
                                           "five", "six", "seven", "eight",
                                           "nine", "ten"};
  StdStr std_str(sl);
  S21Str s21_str(sl);

  StdInt int_std_moved(std::move(std_int));
  S21Int int_s21_moved(std::move(s21_int));
  StdDouble double_std_moved(std::move(std_double));
  S21Double double_s21_moved(std::move(s21_double));
  StdStr str_std_moved(std::move(std_str));
  S21Str str_s21_moved(std::move(s21_str));

  EXPECT_TRUE(VectorComparison(int_std_moved, int_s21_moved));
  EXPECT_TRUE(VectorComparison(double_std_moved, double_s21_moved));
  EXPECT_TRUE(VectorComparison(str_std_moved, str_s21_moved));
}

TEST(VectorOperators, AssignmentWithCopyEmpty) {
  std::initializer_list<int> il = {1, 2, 3};
  std::initializer_list<std::string> sl = {"One", "Two", "Three"};

  StdInt std_int_2(il);
  StdStr std_str_2(sl);

  S21Int s21_int_2(il);
  S21Str s21_str_2(sl);

  StdInt std_int;
  StdStr std_str;

  std_int_2 = std_int;
  std_str_2 = std_str;

  S21Int s21_int;
  S21Str s21_str;

  s21_int_2 = s21_int;
  s21_str_2 = s21_str;

  EXPECT_EQ(std_int_2.size(), s21_int_2.size());
  EXPECT_EQ(std_str_2.size(), s21_str_2.size());

  EXPECT_EQ(std_int_2.capacity(), s21_int_2.capacity());
  EXPECT_EQ(std_str_2.capacity(), s21_str_2.capacity());

  EXPECT_TRUE(std_int_2.empty() && s21_int_2.empty());
  EXPECT_TRUE(std_str_2.empty() && s21_str_2.empty());

  std_int = std_int;
  std_str = std_str;

  s21_int = s21_int;
  s21_str = s21_str;

  EXPECT_EQ(std_int.size(), s21_int.size());
  EXPECT_EQ(std_str.size(), s21_str.size());
  EXPECT_EQ(std_int.capacity(), s21_int.capacity());
  EXPECT_EQ(std_str.capacity(), s21_str.capacity());
}

TEST(VectorOperators, AssignmentCopy) {
  StdInt std_int({1, 2, 3});
  StdInt std_int_2 = std_int;

  S21Int s21_int({1, 2, 3});
  S21Int s21_int_2 = s21_int;

  EXPECT_TRUE(VectorComparison(std_int_2, s21_int_2));

  StdStr std_str({"Hello!", "s21", "school"});
  StdStr std_str_2 = std_str;

  S21Str s21_str({"Hello!", "s21", "school"});
  S21Str s21_str_2 = s21_str;

  EXPECT_TRUE(VectorComparison(std_str_2, s21_str_2));

  S21Float s21_float({1.1, 2.2, 3.3, 4.4});
  std::vector<S21Float> std_cntnr(3, s21_float);
  std::vector<S21Float> std_cntnr_2 = std_cntnr;

  StdFloat std_float({1.1, 2.2, 3.3, 4.4});
  s21::vector<StdFloat> s21_cntnr(3, std_float);
  s21::vector<StdFloat> s21_cntnr_2 = s21_cntnr;

  EXPECT_EQ(std_cntnr_2.size(), s21_cntnr_2.size());
  EXPECT_EQ(std_cntnr_2.capacity(), s21_cntnr_2.capacity());
  for (size_t i = 0; i < std_cntnr_2.size(); ++i) {
    for (size_t j = 0; j < std_cntnr_2[i].size(); ++j) {
      EXPECT_DOUBLE_EQ(std_cntnr_2[i][j], s21_cntnr_2[i][j]);
    }
  }

  StdChar std_char({'a', 'b', 'c'});
  std_char = std_char;

  S21Char s21_char({'a', 'b', 'c'});
  s21_char = s21_char;

  EXPECT_TRUE(VectorComparison(std_char, s21_char));

  StdInt std_n_int;
  std_int_2 = std_n_int;
  S21Int s21_n_int;
  s21_int_2 = s21_n_int;

  EXPECT_EQ(std_int_2.size(), s21_int_2.size());
  EXPECT_EQ(std_int_2.capacity(), s21_int_2.capacity());
  EXPECT_TRUE(std_int_2.data() && s21_int_2.data());

  StdChar std_n_char({'s', '2', '1', 's', 'c', 'o', 'o', 'l'});
  std_char = std_n_char;
  S21Char s21_n_char({'s', '2', '1', 's', 'c', 'o', 'o', 'l'});
  s21_char = s21_n_char;
  EXPECT_EQ(std_char.size(), s21_char.size());
  EXPECT_EQ(std_char.capacity(), s21_char.capacity());
  EXPECT_TRUE(std_char.data() && s21_char.data());
}

TEST(VectorOperators, AssignmentCopyInitList) {
  StdInt std_int = {1, 2, 3, 4, 5};
  StdDouble double_std = {1.23456789, 12.3456789, 123.456789, 1234.56789,
                          12345.6789};
  StdStr std_str = {"Hello", "s21", "school", "cpp", "vector"};

  S21Int s21_int = {1, 2, 3, 4, 5};
  S21Double double_s21 = {1.23456789, 12.3456789, 123.456789, 1234.56789,
                          12345.6789};
  S21Str s21_str = {"Hello", "s21", "school", "cpp", "vector"};

  EXPECT_EQ(std_int.size(), s21_int.size());
  EXPECT_EQ(double_std.size(), double_s21.size());
  EXPECT_EQ(std_str.size(), s21_str.size());
  EXPECT_EQ(std_int.capacity(), s21_int.capacity());
  EXPECT_EQ(double_std.capacity(), double_s21.capacity());
  EXPECT_EQ(std_str.capacity(), s21_str.capacity());
  EXPECT_TRUE(std_int.data() && s21_int.data());
  EXPECT_TRUE(double_std.data() && double_s21.data());
  EXPECT_TRUE(std_str.data() && s21_str.data());

  for (size_t i = 0; i < std_int.size(); ++i) {
    EXPECT_EQ(std_int[i], s21_int[i]);
    EXPECT_DOUBLE_EQ(double_std[i], double_s21[i]);
    EXPECT_TRUE(std_str[i] == s21_str[i]);
  }

  std_int = {};
  s21_int = {};
  EXPECT_EQ(std_int.size(), s21_int.size());
  EXPECT_EQ(std_int.capacity(), s21_int.capacity());
  EXPECT_TRUE(std_int.data() && s21_int.data());

  std_int = {1, 2, 3, 4, 5, 6};
  s21_int = {1, 2, 3, 4, 5, 6};
  EXPECT_EQ(std_int.size(), s21_int.size());
  EXPECT_EQ(std_int.capacity(), s21_int.capacity());
  EXPECT_TRUE(std_int.data() && s21_int.data());
}

TEST(VectorOperators, AssignmentMoving) {
  StdFloat std_float = {1.1, 2.2, 3.3, 4.4, 5.5};
  StdFloat std_float_m = std::move(std_float);

  S21Float s21_float = {1.1, 2.2, 3.3, 4.4, 5.5};
  S21Float s21_float_m = std::move(s21_float);

  EXPECT_TRUE(VectorComparison(std_float, s21_float));
  EXPECT_TRUE(VectorComparison(std_float, s21_float));

  StdFloat std_float_2 = {6.6, 7.7, 8.8};
  std_float_m = std::move(std_float_2);

  S21Float s21_float_2 = {6.6, 7.7, 8.8};
  s21_float_m = std::move(s21_float_2);

  EXPECT_TRUE(VectorComparison(std_float_2, s21_float_2));
  EXPECT_TRUE(VectorComparison(std_float_m, s21_float_m));
}

TEST(VectorAccessors, at) {
  StdInt std_short;
  S21Int s21_short;

  EXPECT_THROW(std_short.at(0), std::out_of_range);
  EXPECT_THROW(s21_short.at(0), std::out_of_range);

  std_short = {1, 2, 3, 4};
  s21_short = {1, 2, 3, 4};

  for (size_t i = 0; i < std_short.size(); ++i)
    EXPECT_EQ(std_short.at(i), s21_short.at(i));

  EXPECT_THROW(std_short.at(5), std::out_of_range);
  EXPECT_THROW(s21_short.at(5), std::out_of_range);

  S21Double s21_double_v = {1.1,       22.22,       333.333,
                            4444.4444, 55555.55555, 666666.666666};
  std::vector<S21Double> std_s21_v = {s21_double_v, s21_double_v, s21_double_v};

  StdDouble std_double_v = {1.1,       22.22,       333.333,
                            4444.4444, 55555.55555, 666666.666666};
  s21::vector<StdDouble> s21_std_v = {std_double_v, std_double_v, std_double_v};

  for (size_t i = 0; i < std_s21_v.size(); ++i) {
    for (size_t j = 0; j < std_s21_v.at(i).size(); ++j) {
      EXPECT_DOUBLE_EQ(std_s21_v.at(i).at(j), s21_std_v.at(i).at(j));
    }
  }

  const StdChar std_char_v = {'a', 'b', 'c', 'd'};
  const S21Char s21_char_v = {'a', 'b', 'c', 'd'};

  EXPECT_THROW(std_char_v.at(6), std::out_of_range);
  EXPECT_THROW(s21_char_v.at(6), std::out_of_range);

  for (size_t i = 0; i < std_char_v.size(); ++i)
    EXPECT_EQ(std_char_v.at(i), s21_char_v.at(i));
}

TEST(VectorAccessors, SquareBrackets) {
  StdStr std_str_v = {"STL", "vector", "string"};
  S21Str s21_str_v = {"STL", "vector", "string"};

  for (size_t i = 0; i < std_str_v.size(); ++i)
    EXPECT_TRUE(std_str_v[i] == s21_str_v[i]);

  const StdStr c_std_str_v = {"STL", "vector", "string"};
  const S21Str c_s21_str_v = {"STL", "vector", "string"};

  for (size_t i = 0; i < std_str_v.size(); ++i)
    EXPECT_TRUE(c_std_str_v[i] == c_s21_str_v[i]);
}

TEST(VectorAccessors, FrontBack) {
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

TEST(VectorAccessors, Data) {
  StdDouble std_double;
  S21Double s21_double;

  EXPECT_FALSE(std_double.data() && s21_double.data());

  std_double = {1.1, 22.22, -333.333, 4444.4444};
  s21_double = {1.1, 22.22, -333.333, 4444.4444};

  EXPECT_TRUE(std_double.data() && s21_double.data());
  for (size_t i = 0; i < std_double.size(); ++i)
    EXPECT_DOUBLE_EQ(std_double.data()[i], s21_double.data()[i]);

  const StdInt std_int_cnst = {1, 2, 3, 4, 5, 6, 7};
  const S21Int s21_int_cnst = {1, 2, 3, 4, 5, 6, 7};

  EXPECT_TRUE(std_int_cnst.data() && s21_int_cnst.data());
  for (size_t i = 0; i < std_int_cnst.size(); ++i)
    EXPECT_DOUBLE_EQ(std_int_cnst.data()[i], s21_int_cnst.data()[i]);
}

TEST(VectorIterator, Empty) {
  StdInt std_int;
  S21Int s21_int;

  EXPECT_EQ(std_int.begin(), std_int.end());
  EXPECT_EQ(s21_int.begin(), s21_int.end());

  const StdInt std_int_cnst;
  const S21Int s21_int_cnst;

  EXPECT_EQ(std_int_cnst.begin(), std_int_cnst.end());
  EXPECT_EQ(s21_int_cnst.begin(), s21_int_cnst.end());
}

TEST(VectorIterators, OneElement) {
  StdInt std_int = {123456789};
  S21Int s21_int = {123456789};
  EXPECT_EQ(*std_int.begin(), *s21_int.begin());

  StdInt::iterator it_std = std_int.begin();
  S21Int::iterator it_s21 = s21_int.begin();
  EXPECT_EQ(*it_std, *it_s21);
}

TEST(VectorIterator, MoveIterator) {
  StdInt std_int = {123456789};
  S21Int s21_int = {123456789};

  StdInt::iterator it_std = std_int.begin();
  S21Int::iterator it_s21 = s21_int.begin();

  StdInt::iterator it_moved_std = std::move(it_std);
  S21Int::iterator it_moved_s21 = std::move(it_s21);
  EXPECT_EQ(*it_std, *it_s21);
  EXPECT_EQ(*it_moved_std, *it_moved_s21);
}

TEST(VectorIterators, MultiElements) {
  StdDouble std_double = {1.1, 22.22, 333.333, 4444.4444, 55555.55555};
  S21Double s21_double = {1.1, 22.22, 333.333, 4444.4444, 55555.55555};

  auto it_std = std_double.begin();
  auto it_s21 = s21_double.begin();
  while (it_std != std_double.end()) {
    EXPECT_DOUBLE_EQ(*it_std, *it_s21);
    ++it_std;
    ++it_s21;
  }
  EXPECT_EQ(it_std, std_double.end());
  EXPECT_EQ(it_s21, s21_double.end());

  auto it_std_b = std_double.end();
  auto it_s21_b = s21_double.end();
  while (it_std_b != std_double.begin()) {
    EXPECT_DOUBLE_EQ(*(--it_std_b), *(--it_s21_b));
  }
  EXPECT_EQ(it_std_b, std_double.begin());
  EXPECT_EQ(it_s21_b, s21_double.begin());
}

TEST(VectorIterators, Modification) {
  StdChar std_char = {'c', '2', '2'};
  S21Char s21_char = {'c', '2', '2'};

  auto it_std = std_char.begin();
  auto it_s21 = s21_char.begin();
  *it_std = 's';
  *it_s21 = 's';
  EXPECT_EQ(std_char.front(), s21_char.front());

  it_std = std_char.end();
  it_s21 = s21_char.end();
  *(it_std - 1) = '1';
  *(it_s21 - 1) = '1';
  EXPECT_EQ(std_char.back(), s21_char.back());
}

TEST(VectorIterators, Arithmetic) {
  StdInt std_int = {1, 22, 333, 4444, 5555};
  S21Int s21_int = {1, 22, 333, 4444, 5555};

  StdInt::iterator it_std = std_int.begin() + 2;
  S21Int::iterator it_s21 = s21_int.begin() + 2;

  EXPECT_EQ(*it_std, *it_s21);
  EXPECT_EQ(it_std - std_int.begin(), it_s21 - s21_int.begin());

  EXPECT_EQ(std_int.begin()[3], s21_int.begin()[3]);

  it_std -= 2;
  it_s21 -= 2;
  EXPECT_EQ(*it_std, *it_s21);

  it_std += 3;
  it_s21 += 3;
  EXPECT_EQ(*it_std, *it_s21);

  auto it_std_b = std_int.end() - 1;
  auto it_s21_b = s21_int.end() - 1;

  while (it_std_b != std_int.begin()) {
    EXPECT_EQ(*it_std_b--, *it_s21_b--);
  }

  it_std = std_int.begin();
  it_s21 = s21_int.begin();
  while (it_std != std_int.end()) {
    EXPECT_EQ(*it_std++, *it_s21++);
  }
}

TEST(VectorIterators, RangeBasedFor) {
  StdDouble std_double = {1.1, 22.22, 333.333, 4444.4444, 55555.55555};
  S21Double s21_double = {1.1, 22.22, 333.333, 4444.4444, 55555.55555};

  double std_sum = 0;
  for (auto val : std_double) std_sum += val;

  double s21_sum = 0;
  for (auto val : s21_double) s21_sum += val;

  EXPECT_DOUBLE_EQ(std_sum, s21_sum);
}

TEST(VectorIterators, Traits) {
  using std_iter = StdInt::iterator;
  using s21_iter = S21Int::iterator;

  static_assert(std::is_same_v<
                typename std::iterator_traits<std_iter>::iterator_category,
                typename std::iterator_traits<s21_iter>::iterator_category>);
}

TEST(VectorIterators, Comparison) {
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

  EXPECT_TRUE(std_begin < std_end);
  EXPECT_TRUE(s21_begin < s21_end);

  EXPECT_TRUE(std_begin <= std_end);
  EXPECT_TRUE(s21_begin <= s21_end);
  EXPECT_TRUE(std_end <= std_end);
  EXPECT_TRUE(s21_end <= s21_end);

  EXPECT_TRUE(std_end > std_begin);
  EXPECT_TRUE(s21_end > s21_begin);

  EXPECT_TRUE(std_end >= std_begin);
  EXPECT_TRUE(s21_end >= s21_begin);
  EXPECT_TRUE(std_begin >= std_begin);
  EXPECT_TRUE(s21_begin >= s21_begin);
}

TEST(VectorIterators, Algorithms) {
  StdInt std_int = {3, 5, 1, 4, 2, 7, 0, 9, 8};
  S21Int s21_int = {3, 5, 1, 4, 2, 7, 0, 9, 8};

  std::sort(std_int.begin(), std_int.end());
  std::sort(s21_int.begin(), s21_int.end());

  EXPECT_TRUE(std::equal(std_int.begin(), std_int.end(), s21_int.begin()));

  auto it_std = std::find(std_int.begin(), std_int.end(), 7);
  auto it_s21 = std::find(s21_int.begin(), s21_int.end(), 7);

  EXPECT_EQ(*it_std, *it_s21);
}

TEST(VectorCIterators, Empty) {
  StdInt std_int;
  S21Int s21_int;

  EXPECT_EQ(std_int.cbegin(), std_int.cend());
  EXPECT_EQ(s21_int.cbegin(), s21_int.cend());
}

TEST(VectorCIterators, OneElement) {
  StdInt std_int = {123456789};
  S21Int s21_int = {123456789};
  EXPECT_EQ(*std_int.cbegin(), *s21_int.cbegin());

  StdInt::const_iterator it_const_std(std_int.cbegin());
  S21Int::const_iterator it_const_s21(s21_int.cbegin());
  EXPECT_EQ(*it_const_std, *it_const_s21);

  it_const_std = std_int.begin();
  it_const_s21 = s21_int.begin();
  EXPECT_EQ(*it_const_std, *it_const_s21);
}

TEST(VectorCIterators, MultiElements) {
  StdDouble std_double = {1.1, 22.22, 333.333, 4444.4444, 55555.55555};
  S21Double s21_double = {1.1, 22.22, 333.333, 4444.4444, 55555.55555};

  auto it_std = std_double.cbegin();
  auto it_s21 = s21_double.cbegin();
  while (it_std != std_double.cend()) {
    EXPECT_DOUBLE_EQ(*it_std, *it_s21);
    ++it_std;
    ++it_s21;
  }
  EXPECT_EQ(it_std, std_double.cend());
  EXPECT_EQ(it_s21, s21_double.cend());

  auto it_std_b = std_double.cend();
  auto it_s21_b = s21_double.cend();
  while (it_std_b != std_double.cbegin()) {
    EXPECT_DOUBLE_EQ(*(--it_std_b), *(--it_s21_b));
  }
  EXPECT_EQ(it_std_b, std_double.cbegin());
  EXPECT_EQ(it_s21_b, s21_double.cbegin());
}

TEST(VectorCIterators, ConstArithmetic) {
  StdInt std_int = {1, 22, 333, 4444, 5555};
  S21Int s21_int = {1, 22, 333, 4444, 5555};

  auto it_std = std_int.cbegin() + 2;
  auto it_s21 = s21_int.cbegin() + 2;
  EXPECT_EQ(*it_std, *it_s21);
  EXPECT_EQ(it_std - std_int.cbegin(), it_s21 - s21_int.cbegin());
  EXPECT_EQ(std_int.cbegin()[3], s21_int.cbegin()[3]);

  it_std -= 2;
  it_s21 -= 2;
  EXPECT_EQ(*it_std, *it_s21);

  it_std += 3;
  it_s21 += 3;
  EXPECT_EQ(*it_std, *it_s21);

  auto it_std_b = std_int.cend() - 1;
  auto it_s21_b = s21_int.cend() - 1;

  while (it_std_b != std_int.begin()) {
    EXPECT_EQ(*it_std_b--, *it_s21_b--);
  }

  it_std = std_int.cbegin();
  it_s21 = s21_int.cbegin();
  while (it_std != std_int.cend()) {
    EXPECT_EQ(*it_std++, *it_s21++);
  }
}

TEST(VectorCIterators, ConstMethods) {
  const StdInt std_int{11, 22, 33};
  const S21Int s21_int{11, 22, 33};

  static_assert(std::is_same_v<decltype(*std_int.begin()), const int &>,
                "Should return const reference");
  static_assert(std::is_same_v<decltype(*s21_int.begin()), const int &>,
                "Should return const reference");

  auto it_std = std_int.begin();
  auto it_s21 = s21_int.begin();
  while (it_std != std_int.end()) EXPECT_EQ(*it_std++, *it_s21++);

  --it_std;
  --it_s21;
  while (it_std != std_int.begin()) EXPECT_EQ(*it_std--, *it_s21--);

  EXPECT_EQ(*std_int.cbegin(), *s21_int.cbegin());
  EXPECT_EQ(std_int.cend() - std_int.cbegin(),
            s21_int.cend() - s21_int.cbegin());

  StdChar char_std_v{'a', 'b', 'c'};
  S21Char char_s21_v{'a', 'b', 'c'};
  StdChar::const_iterator c_it_std = char_std_v.begin();
  S21Char::const_iterator c_it_s21 = char_s21_v.begin();

  EXPECT_EQ(*c_it_std, *c_it_s21);
}

TEST(VectorCIterators, ConstMethods2) {
  StdInt std_int{1, 2, 3};
  S21Int s21_int{1, 2, 3};

  StdInt::iterator it_std = std_int.begin();
  S21Int::iterator it_s21 = s21_int.begin();

  StdInt::const_iterator cit_std = it_std;
  S21Int::const_iterator cit_s21 = it_s21;

  EXPECT_EQ(*cit_std, *cit_s21);
  EXPECT_EQ(cit_std, it_std);
  EXPECT_EQ(cit_s21, it_s21);
}

TEST(VectorCIterators, Traits) {
  using std_iter = StdInt::const_iterator;
  using s21_iter = S21Int::const_iterator;

  static_assert(std::is_same_v<
                typename std::iterator_traits<std_iter>::iterator_category,
                typename std::iterator_traits<s21_iter>::iterator_category>);
}

TEST(VectorCIterators, Comparison) {
  StdInt std_int{1, 2, 3, 4, 5};
  S21Int s21_int{1, 2, 3, 4, 5};

  auto std_begin = std_int.cbegin();
  auto std_end = std_int.cend();
  auto s21_begin = s21_int.cbegin();
  auto s21_end = s21_int.cend();

  EXPECT_TRUE(std_begin == std_begin);
  EXPECT_TRUE(s21_begin == s21_begin);

  EXPECT_TRUE(std_begin != std_end);
  EXPECT_TRUE(s21_begin != s21_end);

  EXPECT_TRUE(std_begin < std_end);
  EXPECT_TRUE(s21_begin < s21_end);

  EXPECT_TRUE(std_begin <= std_end);
  EXPECT_TRUE(s21_begin <= s21_end);
  EXPECT_TRUE(std_end <= std_end);
  EXPECT_TRUE(s21_end <= s21_end);

  EXPECT_TRUE(std_end > std_begin);
  EXPECT_TRUE(s21_end > s21_begin);

  EXPECT_TRUE(std_end >= std_begin);
  EXPECT_TRUE(s21_end >= s21_begin);
  EXPECT_TRUE(std_begin >= std_begin);
  EXPECT_TRUE(s21_begin >= s21_begin);
}

TEST(VectorCIterators, Algorithms) {
  StdInt std_int = {3, 5, 1, 4, 2, 7, 0, 9, 8};
  S21Int s21_int = {3, 5, 1, 4, 2, 7, 0, 9, 8};

  EXPECT_TRUE(std::equal(std_int.cbegin(), std_int.cend(), s21_int.cbegin()));

  auto it_std = std::find(std_int.cbegin(), std_int.cend(), 7);
  auto it_s21 = std::find(s21_int.cbegin(), s21_int.cend(), 7);

  EXPECT_EQ(*it_std, *it_s21);
}

TEST(VectorRIterators, Empty) {
  StdInt std_int;
  S21Int s21_int;

  EXPECT_EQ(std_int.rbegin(), std_int.rend());
  EXPECT_EQ(s21_int.rbegin(), s21_int.rend());
}

TEST(VectorRIterators, OneElement) {
  StdInt std_int = {123456789};
  S21Int s21_int = {123456789};
  EXPECT_EQ(*std_int.rbegin(), *s21_int.rbegin());

  StdInt::reverse_iterator rit_std = std_int.rbegin();
  S21Int::reverse_iterator rit_s21 = s21_int.rbegin();
  EXPECT_EQ(*rit_std, *rit_s21);

  StdStr std_str = {"One"};
  S21Str s21_str = {"One"};
  const StdStr::reverse_iterator rit2_std = std_str.rbegin();
  const S21Str::reverse_iterator rit2_s21 = s21_str.rbegin();
  EXPECT_EQ(rit2_std->size(), rit2_s21->size());
}

TEST(VectorRIterators, MoveIterator) {
  StdInt std_int = {123456789};
  S21Int s21_int = {123456789};

  StdInt::reverse_iterator rit_std = std_int.rbegin();
  S21Int::reverse_iterator rit_s21 = s21_int.rbegin();
  StdInt::reverse_iterator rit_moved_std = std::move(rit_std);
  S21Int::reverse_iterator rit_moved_s21 = std::move(rit_s21);

  EXPECT_EQ(*rit_std, *rit_s21);
  EXPECT_EQ(*rit_moved_std, *rit_moved_s21);
}

TEST(VectorRIterators, MultiElements) {
  StdDouble std_double = {1.1, 22.22, 333.333, 4444.4444, 55555.55555};
  S21Double s21_double = {1.1, 22.22, 333.333, 4444.4444, 55555.55555};

  auto it_std = std_double.rbegin();
  auto it_s21 = s21_double.rbegin();
  while (it_std != std_double.rend()) {
    EXPECT_DOUBLE_EQ(*it_std, *it_s21);
    ++it_std;
    ++it_s21;
  }
  EXPECT_EQ(it_std, std_double.rend());
  EXPECT_EQ(it_s21, s21_double.rend());

  auto it_std_b = std_double.rend();
  auto it_s21_b = s21_double.rend();
  while (it_std_b != std_double.rbegin()) {
    EXPECT_DOUBLE_EQ(*(--it_std_b), *(--it_s21_b));
  }
  EXPECT_EQ(it_std_b, std_double.rbegin());
  EXPECT_EQ(it_s21_b, s21_double.rbegin());
}

TEST(VectorRIterators, Modification) {
  StdChar std_char = {'c', '2', '2'};
  S21Char s21_char = {'c', '2', '2'};

  *std_char.rbegin() = 's';
  *s21_char.rbegin() = 's';
  EXPECT_EQ(std_char.back(), s21_char.back());

  *(std_char.rend() - 1) = '1';
  *(s21_char.rend() - 1) = '1';
  EXPECT_EQ(std_char.front(), s21_char.front());
}

TEST(VectorRIterators, Arithmetic) {
  StdInt std_int = {1, 22, 333, 4444, 5555};
  S21Int s21_int = {1, 22, 333, 4444, 5555};

  StdInt::reverse_iterator it_std = std_int.rbegin() + 2;
  S21Int::reverse_iterator it_s21 = s21_int.rbegin() + 2;

  EXPECT_EQ(*it_std, *it_s21);
  EXPECT_EQ(std_int.rbegin() - it_std, s21_int.rbegin() - it_s21);

  EXPECT_EQ(std_int.rbegin()[3], s21_int.rbegin()[3]);

  it_std -= 2;
  it_s21 -= 2;
  EXPECT_EQ(*it_std, *it_s21);

  it_std += 3;
  it_s21 += 3;
  EXPECT_EQ(*it_std, *it_s21);

  auto it_std_b = std_int.rend() - 1;
  auto it_s21_b = s21_int.rend() - 1;

  while (it_std_b != std_int.rbegin()) {
    EXPECT_EQ(*it_std_b--, *it_s21_b--);
  }

  it_std = std_int.rbegin();
  it_s21 = s21_int.rbegin();
  while (it_std != std_int.rend()) {
    EXPECT_EQ(*it_std++, *it_s21++);
  }
}

TEST(VectorRIterators, Traits) {
  using std_iter = StdInt::reverse_iterator;
  using s21_iter = S21Int::reverse_iterator;

  static_assert(std::is_same_v<
                typename std::iterator_traits<std_iter>::iterator_category,
                typename std::iterator_traits<s21_iter>::iterator_category>);
}

TEST(VectorRIterators, Comparison) {
  StdInt std_int{1, 2, 3, 4, 5};
  S21Int s21_int{1, 2, 3, 4, 5};

  auto std_begin = std_int.rbegin();
  auto std_end = std_int.rend();
  auto s21_begin = s21_int.rbegin();
  auto s21_end = s21_int.rend();

  EXPECT_TRUE(std_begin == std_begin);
  EXPECT_TRUE(s21_begin == s21_begin);

  EXPECT_TRUE(std_begin != std_end);
  EXPECT_TRUE(s21_begin != s21_end);

  EXPECT_TRUE(std_begin < std_end);
  EXPECT_TRUE(s21_begin < s21_end);

  EXPECT_TRUE(std_begin <= std_end);
  EXPECT_TRUE(s21_begin <= s21_end);
  EXPECT_TRUE(std_end <= std_end);
  EXPECT_TRUE(s21_end <= s21_end);

  EXPECT_TRUE(std_end > std_begin);
  EXPECT_TRUE(s21_end > s21_begin);

  EXPECT_TRUE(std_end >= std_begin);
  EXPECT_TRUE(s21_end >= s21_begin);
  EXPECT_TRUE(std_begin >= std_begin);
  EXPECT_TRUE(s21_begin >= s21_begin);
}

TEST(VectorRIterators, Algorithms) {
  StdInt std_int = {3, 5, 1, 4, 2, 7, 0, 9, 8};
  S21Int s21_int = {3, 5, 1, 4, 2, 7, 0, 9, 8};

  std::sort(std_int.rbegin(), std_int.rend());
  std::sort(s21_int.rbegin(), s21_int.rend());

  EXPECT_TRUE(std::equal(std_int.rbegin(), std_int.rend(), s21_int.rbegin()));

  auto it_std = std::find(std_int.rbegin(), std_int.rend(), 7);
  auto it_s21 = std::find(s21_int.rbegin(), s21_int.rend(), 7);

  EXPECT_EQ(*it_std, *it_s21);
}

TEST(VectorCRIterators, Empty) {
  StdInt std_int;
  S21Int s21_int;
  EXPECT_EQ(std_int.crbegin(), std_int.crend());
  EXPECT_EQ(s21_int.crbegin(), s21_int.crend());
}

TEST(VectorCRIterators, OneElement) {
  StdInt std_int = {123456789};
  S21Int s21_int = {123456789};
  EXPECT_EQ(*std_int.crbegin(), *s21_int.crbegin());

  StdInt::const_reverse_iterator c_it_std = std_int.crbegin();
  S21Int::const_reverse_iterator c_it_s21 = s21_int.crbegin();
  EXPECT_EQ(*c_it_std, *c_it_s21);
}

TEST(VectorCRIterators, MultiElements) {
  StdDouble std_double = {1.1, 22.22, 333.333, 4444.4444, 55555.55555};
  S21Double s21_double = {1.1, 22.22, 333.333, 4444.4444, 55555.55555};

  auto it_std = std_double.crbegin();
  auto it_s21 = s21_double.crbegin();
  while (it_std != std_double.crend()) {
    EXPECT_DOUBLE_EQ(*it_std, *it_s21);
    ++it_std;
    ++it_s21;
  }
  EXPECT_EQ(it_std, std_double.crend());
  EXPECT_EQ(it_s21, s21_double.crend());

  auto it_std_b = std_double.crend();
  auto it_s21_b = s21_double.crend();
  while (it_std_b != std_double.crbegin()) {
    EXPECT_DOUBLE_EQ(*(--it_std_b), *(--it_s21_b));
  }
  EXPECT_EQ(it_std_b, std_double.crbegin());
  EXPECT_EQ(it_s21_b, s21_double.crbegin());
}

TEST(VectorCRIterators, ConstArithmetic) {
  StdInt std_int = {1, 22, 333, 4444, 5555};
  S21Int s21_int = {1, 22, 333, 4444, 5555};

  auto it_std = std_int.crbegin() + 2;
  auto it_s21 = s21_int.crbegin() + 2;
  EXPECT_EQ(*it_std, *it_s21);
  EXPECT_EQ(it_std - std_int.crbegin(), it_s21 - s21_int.crbegin());
  EXPECT_EQ(std_int.crbegin()[3], s21_int.crbegin()[3]);

  it_std -= 2;
  it_s21 -= 2;
  EXPECT_EQ(*it_std, *it_s21);

  it_std += 3;
  it_s21 += 3;
  EXPECT_EQ(*it_std, *it_s21);

  auto it_std_b = std_int.crend() - 1;
  auto it_s21_b = s21_int.crend() - 1;

  while (it_std_b != std_int.crbegin()) {
    EXPECT_EQ(*it_std_b--, *it_s21_b--);
  }

  it_std = std_int.crbegin();
  it_s21 = s21_int.crbegin();
  while (it_std != std_int.crend()) {
    EXPECT_EQ(*it_std++, *it_s21++);
  }
}

TEST(VectorCRIterators, ConstMethods) {
  const StdInt std_int{11, 22, 33};
  const S21Int s21_int{11, 22, 33};

  static_assert(std::is_same_v<decltype(*std_int.crbegin()), const int &>,
                "Should return const reference");
  static_assert(std::is_same_v<decltype(*s21_int.crbegin()), const int &>,
                "Should return const reference");

  auto it_std = std_int.crbegin();
  auto it_s21 = s21_int.crbegin();
  while (it_std != std_int.crend()) EXPECT_EQ(*it_std++, *it_s21++);

  --it_std;
  --it_s21;
  while (it_std != std_int.crbegin()) EXPECT_EQ(*it_std--, *it_s21--);

  EXPECT_EQ(*std_int.crbegin(), *s21_int.crbegin());
  EXPECT_EQ(std_int.crbegin() - std_int.crend(),
            s21_int.crbegin() - s21_int.crend());

  StdChar char_std_v{'a', 'b', 'c'};
  S21Char char_s21_v{'a', 'b', 'c'};
  StdChar::const_reverse_iterator c_it_std = char_std_v.rbegin();
  S21Char::const_reverse_iterator c_it_s21 = char_s21_v.rbegin();

  EXPECT_EQ(*c_it_std, *c_it_s21);
}

TEST(VectorCRIterators, ConstMethods2) {
  StdInt std_int{1, 2, 3};
  S21Int s21_int{1, 2, 3};

  StdInt::reverse_iterator it_std = std_int.rbegin();
  S21Int::reverse_iterator it_s21 = s21_int.rbegin();

  StdInt::const_reverse_iterator cit_std = it_std;
  S21Int::const_reverse_iterator cit_s21 = it_s21;

  EXPECT_EQ(*cit_std, *cit_s21);
  EXPECT_EQ(cit_std, it_std);
  EXPECT_EQ(cit_s21, it_s21);
}

TEST(VectorCRIterators, Traits) {
  using std_iter = StdInt::const_reverse_iterator;
  using s21_iter = S21Int::const_reverse_iterator;

  static_assert(std::is_same_v<
                typename std::iterator_traits<std_iter>::iterator_category,
                typename std::iterator_traits<s21_iter>::iterator_category>);
}

TEST(VectorCRIterators, Comparison) {
  StdInt std_int{1, 2, 3, 4, 5};
  S21Int s21_int{1, 2, 3, 4, 5};

  auto std_begin = std_int.crbegin();
  auto std_end = std_int.crend();
  auto s21_begin = s21_int.crbegin();
  auto s21_end = s21_int.crend();

  EXPECT_TRUE(std_begin == std_begin);
  EXPECT_TRUE(s21_begin == s21_begin);

  EXPECT_TRUE(std_begin != std_end);
  EXPECT_TRUE(s21_begin != s21_end);

  EXPECT_TRUE(std_begin < std_end);
  EXPECT_TRUE(s21_begin < s21_end);

  EXPECT_TRUE(std_begin <= std_end);
  EXPECT_TRUE(s21_begin <= s21_end);
  EXPECT_TRUE(std_end <= std_end);
  EXPECT_TRUE(s21_end <= s21_end);

  EXPECT_TRUE(std_end > std_begin);
  EXPECT_TRUE(s21_end > s21_begin);

  EXPECT_TRUE(std_end >= std_begin);
  EXPECT_TRUE(s21_end >= s21_begin);
  EXPECT_TRUE(std_begin >= std_begin);
  EXPECT_TRUE(s21_begin >= s21_begin);
}

TEST(VectorCRIterators, Algorithms) {
  StdInt std_int = {3, 5, 1, 4, 2, 7, 0, 9, 8};
  S21Int s21_int = {3, 5, 1, 4, 2, 7, 0, 9, 8};

  EXPECT_TRUE(
      std::equal(std_int.crbegin(), std_int.crend(), s21_int.crbegin()));

  auto it_std = std::find(std_int.crbegin(), std_int.crend(), 7);
  auto it_s21 = std::find(s21_int.crbegin(), s21_int.crend(), 7);

  EXPECT_EQ(*it_std, *it_s21);
}

TEST(VectorEmpty, ZeroElements) {
  StdInt std_int;
  S21Int s21_int;
  EXPECT_TRUE(std_int.empty() && s21_int.empty());
}

TEST(VectorEmpty, ZeroElementsWithCapacity) {
  StdInt std_int(1);
  S21Int s21_int(1);
  EXPECT_FALSE(std_int.empty() && s21_int.empty());
}

TEST(VectorEmpty, OneElement) {
  StdInt std_int = {1};
  S21Int s21_int = {1};
  EXPECT_FALSE(std_int.empty() && s21_int.empty());
}

TEST(VectorEmpty, MultiElements) {
  StdInt std_int = {1, 2, 3, 4, 5, 6, 7, 8, 9};
  S21Int s21_int = {1, 2, 3, 4, 5, 6, 7, 8, 9};
  EXPECT_FALSE(std_int.empty() && s21_int.empty());
}

TEST(VectorEmpty, ReserveElements) {
  StdInt std_int;
  S21Int s21_int;
  std_int.reserve(3);
  s21_int.reserve(3);
  EXPECT_TRUE(std_int.empty() && s21_int.empty());
}

TEST(VectorSize, AllCases) {
  StdInt std_int;
  S21Int s21_int;
  EXPECT_EQ(std_int.size(), s21_int.size());

  std_int = {1, 2, 3};
  s21_int = {1, 2, 3};
  EXPECT_EQ(std_int.size(), s21_int.size());

  std_int.reserve(6);
  s21_int.reserve(6);
  EXPECT_EQ(std_int.size(), s21_int.size());

  std_int.clear();
  s21_int.clear();
  EXPECT_EQ(std_int.size(), s21_int.size());
}

TEST(VectorCapacity, AllCases) {
  StdInt std_int;
  S21Int s21_int;
  EXPECT_EQ(std_int.capacity(), s21_int.capacity());

  std_int = {1, 2, 3};
  s21_int = {1, 2, 3};
  EXPECT_EQ(std_int.capacity(), s21_int.capacity());

  std_int.reserve(6);
  s21_int.reserve(6);
  EXPECT_EQ(std_int.capacity(), s21_int.capacity());

  std_int.clear();
  s21_int.clear();
  EXPECT_EQ(std_int.capacity(), s21_int.capacity());
}

TEST(VectorMaxSize, AllCases) {
  StdInt std_int;
  S21Int s21_int;
  EXPECT_EQ(std_int.max_size(), s21_int.max_size());

  StdDouble std_double;
  S21Double s21_double;
  EXPECT_EQ(std_double.max_size(), s21_double.max_size());

  std::vector<S21Int> std_vector;
  s21::vector<StdInt> s21_vector;
  EXPECT_EQ(std_vector.max_size(), s21_vector.max_size());
}

TEST(VectorReserve, ZeroElements) {
  size_t size = 0;
  StdDouble std_double;
  S21Double s21_double;

  std_double.reserve(size);
  s21_double.reserve(size);
  EXPECT_EQ(std_double.size(), s21_double.size());
  EXPECT_EQ(std_double.capacity(), s21_double.capacity());
  EXPECT_TRUE(!std_double.data() && !s21_double.data());

  size = 3;
  std_double.reserve(size);
  s21_double.reserve(size);
  EXPECT_EQ(std_double.size(), s21_double.size());
  EXPECT_EQ(std_double.capacity(), s21_double.capacity());
  EXPECT_TRUE(std_double.data() && s21_double.data());
}

TEST(VectorReserve, OneElement) {
  size_t size = 2;
  StdDouble std_double = {1};
  S21Double s21_double = {1};

  std_double.reserve(size);
  s21_double.reserve(size);
  EXPECT_EQ(std_double.size(), s21_double.size());
  EXPECT_EQ(std_double.capacity(), s21_double.capacity());
  EXPECT_TRUE(std_double.data() && s21_double.data());

  for (size_t i = 0; i < std_double.size(); ++i) {
    EXPECT_DOUBLE_EQ(std_double[i], s21_double[i]);
  }
}

TEST(VectorReserve, MultiElements) {
  StdDouble std_double = {1.1, 22.22, 333.333, 4444.4444, 55555.55555};
  S21Double s21_double = {1.1, 22.22, 333.333, 4444.4444, 55555.55555};

  size_t size = std_double.size() * 2;

  std_double.reserve(size);
  s21_double.reserve(size);
  EXPECT_EQ(std_double.size(), s21_double.size());
  EXPECT_EQ(std_double.capacity(), s21_double.capacity());
  EXPECT_TRUE(std_double.data() && s21_double.data());

  for (size_t i = 0; i < std_double.size(); ++i) {
    EXPECT_DOUBLE_EQ(std_double[i], s21_double[i]);
  }
}

TEST(VectorReserve, SizeLessThanCapacity) {
  StdDouble std_double = {1.1, 22.22, 333.333, 4444.4444, 55555.55555};
  S21Double s21_double = {1.1, 22.22, 333.333, 4444.4444, 55555.55555};

  size_t size = std_double.size() - 2;

  std_double.reserve(size);
  s21_double.reserve(size);
  EXPECT_EQ(std_double.size(), s21_double.size());
  EXPECT_EQ(std_double.capacity(), s21_double.capacity());
  EXPECT_TRUE(std_double.data() && s21_double.data());

  for (size_t i = 0; i < std_double.size(); ++i) {
    EXPECT_DOUBLE_EQ(std_double[i], s21_double[i]);
  }
}

TEST(VectorReserve, StringObjects) {
  StdStr std_str = {"s21", "Containers", "Vector"};
  S21Str s21_str = {"s21", "Containers", "Vector"};

  size_t size = std_str.size() * 2;

  std_str.reserve(size);
  s21_str.reserve(size);
  EXPECT_EQ(std_str.size(), s21_str.size());
  EXPECT_EQ(std_str.capacity(), s21_str.capacity());
  EXPECT_TRUE(std_str.data() && s21_str.data());

  for (size_t i = 0; i < std_str.size(); ++i) {
    EXPECT_TRUE(std_str[i] == s21_str[i]);
  }
}

TEST(VectorShrinkToFit, ZeroElements) {
  StdChar std_char;
  S21Char s21_char;
  std_char.shrink_to_fit();
  s21_char.shrink_to_fit();
  EXPECT_EQ(std_char.size(), s21_char.size());
  EXPECT_EQ(std_char.capacity(), s21_char.capacity());
  EXPECT_FALSE(std_char.data() && s21_char.data());

  StdLong std_lv(5);
  S21Long s21_lv(5);
  std_lv.shrink_to_fit();
  s21_lv.shrink_to_fit();
  EXPECT_EQ(std_lv.size(), s21_lv.size());
  EXPECT_EQ(std_lv.capacity(), s21_lv.capacity());
  EXPECT_TRUE(std_lv.data() && s21_lv.data());
}

TEST(VectorShrinkToFit, OneElement) {
  StdChar std_char(1, 'A');
  S21Char s21_char(1, 'A');
  std_char.shrink_to_fit();
  s21_char.shrink_to_fit();
  EXPECT_EQ(std_char.size(), s21_char.size());
  EXPECT_EQ(std_char.capacity(), s21_char.capacity());
  EXPECT_TRUE(std_char.data() && s21_char.data());

  std_char.clear();
  s21_char.clear();
  std_char.shrink_to_fit();
  s21_char.shrink_to_fit();
  EXPECT_EQ(std_char.size(), s21_char.size());
  EXPECT_EQ(std_char.capacity(), s21_char.capacity());
  EXPECT_FALSE(std_char.data() && s21_char.data());
}

TEST(VectorShrinkToFit, MultiElements) {
  StdLong std_lv(10, 1234567890);
  S21Long s21_lv(10, 1234567890);
  std_lv.shrink_to_fit();
  s21_lv.shrink_to_fit();
  EXPECT_EQ(std_lv.size(), s21_lv.size());
  EXPECT_EQ(std_lv.capacity(), s21_lv.capacity());
  EXPECT_TRUE(std_lv.data() && s21_lv.data());

  std_lv.reserve(15);
  s21_lv.reserve(15);
  std_lv.shrink_to_fit();
  s21_lv.shrink_to_fit();
  EXPECT_EQ(std_lv.size(), s21_lv.size());
  EXPECT_EQ(std_lv.capacity(), s21_lv.capacity());
  EXPECT_TRUE(std_lv.data() && s21_lv.data());
}

TEST(VectorShrinkToFit, RemoveElement) {
  StdLong std_lv(10, 1234567890);
  S21Long s21_lv(10, 1234567890);

  std_lv.erase(std_lv.begin());
  s21_lv.erase(s21_lv.begin());
  std_lv.shrink_to_fit();
  s21_lv.shrink_to_fit();
  EXPECT_EQ(std_lv.size(), s21_lv.size());
  EXPECT_EQ(std_lv.capacity(), s21_lv.capacity());
  EXPECT_TRUE(std_lv.data() && s21_lv.data());

  std_lv.erase(std_lv.end() - 1);
  s21_lv.erase(s21_lv.end() - 1);
  std_lv.shrink_to_fit();
  s21_lv.shrink_to_fit();
  EXPECT_EQ(std_lv.size(), s21_lv.size());
  EXPECT_EQ(std_lv.capacity(), s21_lv.capacity());
  EXPECT_TRUE(std_lv.data() && s21_lv.data());
}

TEST(VectorClear, EmptyObj) {
  StdInt std_int;
  S21Int s21_int;
  std_int.clear();
  s21_int.clear();
  EXPECT_EQ(std_int.size(), s21_int.size());
  EXPECT_EQ(std_int.capacity(), s21_int.capacity());
  EXPECT_FALSE(std_int.data() && s21_int.data());
}

TEST(VectorClear, ZeroElements) {
  StdFloat std_float(10);
  S21Float s21_float(10);
  std_float.clear();
  s21_float.clear();
  EXPECT_EQ(std_float.size(), s21_float.size());
  EXPECT_EQ(std_float.capacity(), s21_float.capacity());
  EXPECT_TRUE(std_float.data() && s21_float.data());
}

TEST(VectorClear, OneElement) {
  size_t size = 1;
  std::string val = "Vector";
  StdStr std_str(size, val);
  S21Str s21_str(size, val);
  std_str.clear();
  s21_str.clear();
  EXPECT_EQ(std_str.size(), s21_str.size());
  EXPECT_EQ(std_str.capacity(), s21_str.capacity());
  EXPECT_TRUE(std_str.data() && s21_str.data());
}

TEST(VectorClear, MultiElements) {
  StdStr std_str({"Vector", "s21", "containers"});
  S21Str s21_str({"Vector", "s21", "containers"});
  std_str.clear();
  s21_str.clear();
  EXPECT_EQ(std_str.size(), s21_str.size());
  EXPECT_EQ(std_str.capacity(), s21_str.capacity());
  EXPECT_TRUE(std_str.data() && s21_str.data());
}

TEST(VectorInsert, Empty) {
  StdDouble std_double;
  S21Double s21_double;
  double val = 123456789.123456789;
  auto it_std = std_double.insert(std_double.begin(), val);
  auto it_s21 = s21_double.insert(s21_double.begin(), val);
  EXPECT_EQ(std_double.size(), s21_double.size());
  EXPECT_EQ(std_double.capacity(), s21_double.capacity());
  EXPECT_DOUBLE_EQ(*it_std, *it_s21);
}

TEST(VectorInsert, ZeroElements) {
  StdDouble std_double(3);
  S21Double s21_double(3);
  double val = 123456789.123456789;
  auto it_std = std_double.insert(std_double.begin(), val);
  auto it_s21 = s21_double.insert(s21_double.begin(), val);
  EXPECT_EQ(std_double.size(), s21_double.size());
  EXPECT_EQ(std_double.capacity(), s21_double.capacity());
  EXPECT_DOUBLE_EQ(*it_std, *it_s21);
}

TEST(VectorInsert, OneElement) {
  StdDouble std_double(1, 1234.4321);
  S21Double s21_double(1, 1234.4321);
  double val = 123456789.123456789;
  auto it_std = std_double.insert(std_double.begin(), val);
  auto it_s21 = s21_double.insert(s21_double.begin(), val);
  EXPECT_EQ(std_double.size(), s21_double.size());
  EXPECT_EQ(std_double.capacity(), s21_double.capacity());
  EXPECT_DOUBLE_EQ(*it_std, *it_s21);
  EXPECT_DOUBLE_EQ(*++it_std, *++it_s21);
}

TEST(VectorInsert, MultiElements) {
  std::initializer_list<char> il = {'a', 'b', 'c', 'd', 'e', 'f', 'g'};
  StdChar std_char(il);
  S21Char s21_char(il);
  double val = 'i';
  auto it_std = std_char.insert(std_char.end() - 1, val);
  auto it_s21 = s21_char.insert(s21_char.end() - 1, val);
  EXPECT_EQ(*it_std, *it_s21);
  EXPECT_TRUE(VectorComparison(std_char, s21_char));
}

TEST(VectorInsert, InsertFirst) {
  std::initializer_list<char> il = {'a', 'b', 'c', 'd', 'e', 'f', 'g'};
  StdChar std_char(il);
  S21Char s21_char(il);
  double val = 'i';
  auto it_std = std_char.insert(std_char.begin(), val);
  auto it_s21 = s21_char.insert(s21_char.begin(), val);
  EXPECT_EQ(*it_std, *it_s21);
  EXPECT_TRUE(VectorComparison(std_char, s21_char));
}

TEST(VectorInsert, InsertLast) {
  std::initializer_list<char> il = {'a', 'b', 'c', 'd', 'e', 'f', 'g'};
  StdChar std_char(il);
  S21Char s21_char(il);
  double val = 'i';
  auto it_std = std_char.insert(std_char.end() - 1, val);
  auto it_s21 = s21_char.insert(s21_char.end() - 1, val);
  EXPECT_EQ(*it_std, *it_s21);
  EXPECT_TRUE(VectorComparison(std_char, s21_char));
}

TEST(VectorInsert, InsertMiddle) {
  std::initializer_list<char> il = {'a', 'b', 'c', 'd', 'e', 'f', 'g'};
  StdChar std_char(il);
  S21Char s21_char(il);
  double val = 'i';
  auto it_std = std_char.insert(std_char.begin() + 3, val);
  auto it_s21 = s21_char.insert(s21_char.begin() + 3, val);
  EXPECT_EQ(*it_std, *it_s21);
  EXPECT_TRUE(VectorComparison(std_char, s21_char));
}

TEST(VectorInsert, InsertAfterClear) {
  std::initializer_list<char> il = {'a', 'b', 'c', 'd', 'e', 'f', 'g'};
  StdChar std_char(il);
  S21Char s21_char(il);
  std_char.clear();
  s21_char.clear();
  double val = 'i';
  auto it_std = std_char.insert(std_char.begin(), val);
  auto it_s21 = s21_char.insert(s21_char.begin(), val);
  EXPECT_EQ(*it_std, *it_s21);
  EXPECT_TRUE(VectorComparison(std_char, s21_char));
}

TEST(VectorInsertN, Empty) {
  StdInt std_int;
  S21Int s21_int;
  size_t n = 1;
  int val = 10;
  auto it_std = std_int.insert(std_int.begin(), n, val);
  auto it_s21 = s21_int.insert(s21_int.begin(), n, val);
  EXPECT_EQ(*it_std, *it_s21);
  EXPECT_TRUE(VectorComparison(std_int, s21_int));
}

TEST(VectorInsertN, ZeroElements) {
  size_t size = 3;
  StdInt std_int(size);
  S21Int s21_int(size);
  size_t n = 1;
  int val = 10;
  auto it_std = std_int.insert(std_int.begin(), n, val);
  auto it_s21 = s21_int.insert(s21_int.begin(), n, val);
  EXPECT_EQ(*it_std, *it_s21);
  EXPECT_TRUE(VectorComparison(std_int, s21_int));
}

TEST(VectorInsertN, OneElement) {
  size_t size = 1;
  int v = 9;
  StdInt std_int(size, v);
  S21Int s21_int(size, v);

  size_t n = 1;
  int val = 10;
  auto it_std = std_int.insert(std_int.begin(), n, val);
  auto it_s21 = s21_int.insert(s21_int.begin(), n, val);
  EXPECT_EQ(*it_std, *it_s21);
  EXPECT_TRUE(VectorComparison(std_int, s21_int));
}

TEST(VectorInsertN, MultiElements) {
  StdInt std_int({1, 2, 3, 4, 5, 6, 7, 8, 9});
  S21Int s21_int({1, 2, 3, 4, 5, 6, 7, 8, 9});

  size_t n = 3;
  int val = 10;
  auto it_std = std_int.insert(std_int.begin(), n, val);
  auto it_s21 = s21_int.insert(s21_int.begin(), n, val);

  EXPECT_EQ(*it_std, *it_s21);
  EXPECT_TRUE(VectorComparison(std_int, s21_int));

  it_std = std_int.insert(std_int.end() - n, n, val);
  it_s21 = s21_int.insert(s21_int.end() - n, n, val);
  EXPECT_EQ(*it_std, *it_s21);
  EXPECT_TRUE(VectorComparison(std_int, s21_int));

  it_std = std_int.insert(std_int.begin() + n, n, val);
  it_s21 = s21_int.insert(s21_int.begin() + n, n, val);
  EXPECT_EQ(*it_std, *it_s21);
  EXPECT_TRUE(VectorComparison(std_int, s21_int));
}

TEST(VectorInsertN, InsertZeroValues) {
  StdInt std_int({1, 2, 3, 4, 5, 6, 7, 8, 9});
  S21Int s21_int({1, 2, 3, 4, 5, 6, 7, 8, 9});

  size_t n = 0;
  int val = 10;
  auto it_std = std_int.insert(std_int.begin(), n, val);
  auto it_s21 = s21_int.insert(s21_int.begin(), n, val);

  EXPECT_EQ(*it_std, *it_s21);
  EXPECT_TRUE(VectorComparison(std_int, s21_int));
}

TEST(VectorInsertN, InsertMaxSize) {
  StdInt std_int({1, 2, 3, 4, 5, 6, 7, 8, 9});
  S21Int s21_int({1, 2, 3, 4, 5, 6, 7, 8, 9});

  int val = 10;
  EXPECT_THROW(std_int.insert(std_int.begin(), std_int.max_size(), val),
               std::length_error);
  EXPECT_THROW(s21_int.insert(s21_int.begin(), s21_int.max_size(), val),
               std::length_error);
}

TEST(VectorInsertFL, Empty) {
  std::initializer_list<double> il = {1.1};

  StdDouble std_double;
  S21Double s21_double;

  auto it_std = std_double.insert(std_double.begin(), il.begin(), il.end());
  auto it_s21 = s21_double.insert(s21_double.begin(), il.begin(), il.end());

  EXPECT_EQ(*it_std, *it_s21);
  EXPECT_TRUE(VectorComparison(std_double, s21_double));
}

TEST(VectorInsertFL, ZeroElements) {
  std::initializer_list<double> il = {1.1};

  size_t size = 3;
  StdDouble std_double(size);
  S21Double s21_double(size);

  auto it_std = std_double.insert(std_double.begin(), il.begin(), il.end());
  auto it_s21 = s21_double.insert(s21_double.begin(), il.begin(), il.end());

  EXPECT_EQ(*it_std, *it_s21);
  EXPECT_TRUE(VectorComparison(std_double, s21_double));
}

TEST(VectorInsertFL, OneElements) {
  std::initializer_list<double> il = {1.1};

  size_t size = 1;
  double val = 01234.56789;
  StdDouble std_double(size, val);
  S21Double s21_double(size, val);

  auto it_std = std_double.insert(std_double.begin(), il.begin(), il.end());
  auto it_s21 = s21_double.insert(s21_double.begin(), il.begin(), il.end());

  EXPECT_EQ(*it_std, *it_s21);
  EXPECT_TRUE(VectorComparison(std_double, s21_double));
}

TEST(VectorInsertFL, MultiElements) {
  std::initializer_list<double> il = {1.1, 22.22, 333.333, 4444.4444,
                                      55555.55555};

  std::initializer_list<double> vals = {666666.666666, 7777777.7777777,
                                        88888888.88888888};
  StdDouble std_double(vals);
  S21Double s21_double(vals);

  auto it_std = std_double.insert(std_double.begin(), il.begin(), il.end());
  auto it_s21 = s21_double.insert(s21_double.begin(), il.begin(), il.end());

  EXPECT_EQ(*it_std, *it_s21);
  EXPECT_TRUE(VectorComparison(std_double, s21_double));
}

TEST(VectorInsertFL, InsertEnd) {
  std::initializer_list<double> il = {1.1, 22.22, 333.333, 4444.4444,
                                      55555.55555};

  std::initializer_list<double> vals = {666666.666666, 7777777.7777777,
                                        88888888.88888888};
  StdDouble std_double(vals);
  S21Double s21_double(vals);

  auto it_std = std_double.insert(std_double.end(), il.begin(), il.end());
  auto it_s21 = s21_double.insert(s21_double.end(), il.begin(), il.end());

  EXPECT_EQ(*it_std, *it_s21);
  EXPECT_TRUE(VectorComparison(std_double, s21_double));
}

TEST(VectorInsertFL, InsertMiddle) {
  std::initializer_list<double> il = {1.1, 22.22, 333.333, 4444.4444,
                                      55555.55555};

  std::initializer_list<double> vals = {666666.666666, 7777777.7777777,
                                        88888888.88888888};
  StdDouble std_double(vals);
  S21Double s21_double(vals);

  auto it_std = std_double.insert(std_double.end() - 3, il.begin(), il.end());
  auto it_s21 = s21_double.insert(s21_double.end() - 3, il.begin(), il.end());

  EXPECT_EQ(*it_std, *it_s21);
  EXPECT_TRUE(VectorComparison(std_double, s21_double));
}

TEST(VectorInsertIL, Empty) {
  StdChar std_char;
  S21Char s21_char;
  auto it_std = std_char.insert(std_char.begin(), {});
  auto it_s21 = s21_char.insert(s21_char.begin(), {});

  EXPECT_EQ(std_char.size(), s21_char.size());
  EXPECT_EQ(std_char.capacity(), s21_char.capacity());
  while (it_std != std_char.end()) EXPECT_EQ(*it_std++, *it_s21++);
}

TEST(VectorInsertIL, OneElemToEmpty) {
  StdChar std_char;
  S21Char s21_char;
  auto it_std = std_char.insert(std_char.begin(), {'s'});
  auto it_s21 = s21_char.insert(s21_char.begin(), {'s'});

  EXPECT_EQ(*it_std, *it_s21);
  EXPECT_TRUE(VectorComparison(std_char, s21_char));
}

TEST(VectorInsertIL, OneElemToBegin) {
  StdChar std_char({'2'});
  S21Char s21_char({'2'});
  auto it_std = std_char.insert(std_char.begin(), {'s'});
  auto it_s21 = s21_char.insert(s21_char.begin(), {'s'});

  EXPECT_EQ(*it_std, *it_s21);
  EXPECT_TRUE(VectorComparison(std_char, s21_char));
}

TEST(VectorInsertIL, OneElemToEnd) {
  StdChar std_char({'2'});
  S21Char s21_char({'2'});
  auto it_std = std_char.insert(std_char.end(), {'1'});
  auto it_s21 = s21_char.insert(s21_char.end(), {'1'});

  EXPECT_EQ(*it_std, *it_s21);
  EXPECT_TRUE(VectorComparison(std_char, s21_char));
}

TEST(VectorInsertIL, MultiElemToBegin) {
  StdChar std_char({'2', '1'});
  S21Char s21_char({'2', '1'});
  std::initializer_list<char> il = {'s', 'c', 'h', 'o', 'o', 'l'};
  auto it_std = std_char.insert(std_char.begin(), il);
  auto it_s21 = s21_char.insert(s21_char.begin(), il);

  EXPECT_EQ(*it_std, *it_s21);
  EXPECT_TRUE(VectorComparison(std_char, s21_char));
}

TEST(VectorInsertIL, MultiElemToEnd) {
  StdChar std_char({'2', '1'});
  S21Char s21_char({'2', '1'});
  std::initializer_list<char> il = {'s', 'c', 'h', 'o', 'o', 'l'};
  auto it_std = std_char.insert(std_char.end(), il);
  auto it_s21 = s21_char.insert(s21_char.end(), il);

  EXPECT_EQ(*it_std, *it_s21);
  EXPECT_TRUE(VectorComparison(std_char, s21_char));
}

TEST(VectorInsertIL, MultiElemToMiddle) {
  StdChar std_char({'2', '1'});
  S21Char s21_char({'2', '1'});
  std::initializer_list<char> il = {'s', 'c', 'h', 'o', 'o', 'l'};
  auto it_std = std_char.insert(std_char.end() - 1, il);
  auto it_s21 = s21_char.insert(s21_char.end() - 1, il);

  EXPECT_EQ(*it_std, *it_s21);
  EXPECT_TRUE(VectorComparison(std_char, s21_char));
}

TEST(VectorInsertMany, OneElementToEmpty) {
  S21Int cntnr;
  int a = 1;
  auto it = cntnr.insert_many(cntnr.begin(), a);
  EXPECT_EQ(*it, a);
}

TEST(VectorInsertMany, OneElementToBegin) {
  std::initializer_list<std::string> il = {"hello"};
  S21Str cntnr(il);

  std::string a = "s21";
  auto it = cntnr.insert_many(cntnr.begin(), a);
  EXPECT_TRUE(*it == a && cntnr.back() == *il.begin());
}

TEST(VectorInsertMany, OneElementToEnd) {
  std::initializer_list<std::string> il = {"hello"};
  S21Str cntnr(il);

  std::string a = "s21";
  auto it = cntnr.insert_many(cntnr.end(), a);
  EXPECT_TRUE(*it == a && cntnr.front() == *il.begin());
}

TEST(VectorInsertMany, MultiElements) {
  std::initializer_list<std::string> il = {"hello"};
  S21Str cntnr(il);

  std::string a = "s21", b = "container", c = "letitiai";
  auto it = cntnr.insert_many(cntnr.begin(), a, b, c);

  EXPECT_TRUE(*it == a);
  EXPECT_TRUE(*++it == b);
  EXPECT_TRUE(*++it == c);
  EXPECT_TRUE(*++it == *il.begin());
}

TEST(VectorInsertMany, MultiElementsToEnd) {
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

TEST(VectorInsertMany, MultiElementsToMiddle) {
  std::initializer_list<std::string> il = {"hello"};
  S21Str cntnr(10, *il.begin());

  std::string a = "s21", b = "container", c = "letitiai";
  auto it = cntnr.insert_many(cntnr.begin() + 3, a, b, c);

  EXPECT_TRUE(*--it == *il.begin() && cntnr.back() == *il.begin());
  EXPECT_TRUE(*++it == a);
  EXPECT_TRUE(*++it == b);
  EXPECT_TRUE(*++it == c);
}

TEST(VectorInsertMany, PosLessThanBegin) {
  std::string val = "hello";
  S21Str cntnr(10, val);

  std::string a = "s21", b = "container", c = "vector";
  EXPECT_THROW(cntnr.insert_many(cntnr.begin() - 5, a, b, c),
               std::out_of_range);
}

TEST(VectorInsertMany, PosBiggerThanEnd) {
  std::string val = "hello";
  S21Str cntnr(10, val);

  std::string a = "s21", b = "container", c = "vector";
  EXPECT_THROW(cntnr.insert_many(cntnr.end() + 5, a, b, c), std::out_of_range);
}

TEST(VectorInsertManyBack, OneElementToEmpty) {
  S21Int cntnr;
  int a = 1;
  cntnr.insert_many_back(a);
  EXPECT_EQ(cntnr[0], a);
}

TEST(VectorInsertManyBack, MultiElements) {
  std::string val = "hello";
  S21Str cntnr(10, val);

  std::string a = "s21", b = "container", c = "vector";
  cntnr.insert_many_back(a, b, c);
  auto it = cntnr.end();
  EXPECT_TRUE(*--it == c);
  EXPECT_TRUE(*--it == b);
  EXPECT_TRUE(*--it == a);
  EXPECT_TRUE(*--it == val);
}

TEST(VectorErase, ZeroElements) {
  size_t size = 3;
  StdInt std_int(size);
  S21Int s21_int(size);

  auto it_std = std_int.begin();
  auto it_s21 = s21_int.begin();

  std_int.erase(it_std);
  s21_int.erase(it_s21);

  EXPECT_EQ(std_int.size(), s21_int.size());
  EXPECT_EQ(std_int.capacity(), s21_int.capacity());
  EXPECT_TRUE(std_int.data() && s21_int.data());
}

TEST(VectorErase, OneElement) {
  size_t size = 1;
  StdInt std_int(size, 123456789);
  S21Int s21_int(size, 123456789);

  auto it_std = std_int.begin();
  auto it_s21 = s21_int.begin();

  std_int.erase(it_std);
  s21_int.erase(it_s21);

  EXPECT_EQ(std_int.size(), s21_int.size());
  EXPECT_EQ(std_int.capacity(), s21_int.capacity());
  EXPECT_TRUE(std_int.data() && s21_int.data());
}

TEST(VectorErase, EraseFirstElm) {
  std::initializer_list<int> vals = {1,      123,     1234,     12345,
                                     123456, 1234567, 12345678, 123456789};
  StdInt std_int(vals);
  S21Int s21_int(vals);

  auto it_std = std_int.begin();
  auto it_s21 = s21_int.begin();

  std_int.erase(it_std);
  s21_int.erase(it_s21);

  EXPECT_TRUE(VectorComparison(std_int, s21_int));
}

TEST(VectorErase, EraseLastElm) {
  std::initializer_list<int> vals = {1,      123,     1234,     12345,
                                     123456, 1234567, 12345678, 123456789};
  StdInt std_int(vals);
  S21Int s21_int(vals);

  auto it_std = std_int.end();
  auto it_s21 = s21_int.end();

  std_int.erase(--it_std);
  s21_int.erase(--it_s21);

  EXPECT_TRUE(VectorComparison(std_int, s21_int));
}

TEST(VectorErase, EraseMeddleElem) {
  std::initializer_list<int> vals = {1,      123,     1234,     12345,
                                     123456, 1234567, 12345678, 123456789};
  StdInt std_int(vals);
  S21Int s21_int(vals);

  auto it_std = std_int.begin() + 4;
  auto it_s21 = s21_int.begin() + 4;

  std_int.erase(it_std);
  s21_int.erase(it_s21);

  EXPECT_TRUE(VectorComparison(std_int, s21_int));
}

TEST(VectorEraseFL, Empty) {
  StdInt std_int;
  S21Int s21_int;

  std_int.erase(std_int.begin(), std_int.end());
  s21_int.erase(s21_int.begin(), s21_int.end());

  EXPECT_EQ(std_int.size(), s21_int.size());
  EXPECT_EQ(std_int.capacity(), s21_int.capacity());
  EXPECT_FALSE(std_int.data() && s21_int.data());
}

TEST(VectorEraseFL, OneElem) {
  std::vector<StdInt> std_int(1, {1, 2, 3});
  s21::vector<S21Int> s21_int(1, {1, 2, 3});

  std_int.erase(std_int.begin(), std_int.end());
  s21_int.erase(s21_int.begin(), s21_int.end());

  EXPECT_EQ(std_int.size(), s21_int.size());
  EXPECT_EQ(std_int.capacity(), s21_int.capacity());
  EXPECT_TRUE(std_int.data() && s21_int.data());
}

TEST(VectorEraseFL, FirstElements) {
  StdFloat std_float({1.1, 22.22, 333.333, 4444.4444});
  S21Float s21_float({1.1, 22.22, 333.333, 4444.4444});

  std_float.erase(std_float.begin(), std_float.begin() + 1);
  s21_float.erase(s21_float.begin(), s21_float.begin() + 1);

  EXPECT_TRUE(VectorComparison(std_float, s21_float));
}

TEST(VectorEraseFL, MiddleElements) {
  std::initializer_list<double> vals = {1.1,       22.22,       333.333,
                                        4444.4444, 55555.55555, 666666.666666};
  StdDouble std_double(vals);
  S21Double s21_double(vals);
  std_double.erase(std_double.begin() + 2, std_double.end() - 1);
  s21_double.erase(s21_double.begin() + 2, s21_double.end() - 1);

  EXPECT_TRUE(VectorComparison(std_double, s21_double));
}

TEST(VectorEraseFL, LastElements) {
  std::initializer_list<double> vals = {1.1,       22.22,       333.333,
                                        4444.4444, 55555.55555, 666666.666666};
  StdDouble std_double(vals);
  S21Double s21_double(vals);

  std_double.erase(std_double.end() - 1, std_double.end());
  s21_double.erase(s21_double.end() - 1, s21_double.end());

  EXPECT_TRUE(VectorComparison(std_double, s21_double));
}

TEST(VectorEraseFL, AllElements) {
  std::initializer_list<double> vals = {1.1,       22.22,       333.333,
                                        4444.4444, 55555.55555, 666666.666666};
  StdDouble std_double(vals);
  S21Double s21_double(vals);

  std_double.erase(std_double.begin(), std_double.end());
  s21_double.erase(s21_double.begin(), s21_double.end());

  EXPECT_TRUE(VectorComparison(std_double, s21_double));
}

TEST(VectorPushBack, Empty) {
  StdStr std_str;
  S21Str s21_str;

  std::string val = "Hello World";
  std_str.push_back(val);
  s21_str.push_back(val);

  EXPECT_TRUE(VectorComparison(std_str, s21_str));
}

TEST(VectorPushBack, EmptyElement) {
  StdStr std_str(1);
  S21Str s21_str(1);

  std::string val = "Hello World";
  std_str.push_back(val);
  s21_str.push_back(val);

  EXPECT_TRUE(VectorComparison(std_str, s21_str));
}

TEST(VectorPushBack, OneElement) {
  std::initializer_list<std::string> vals = {"s21"};
  StdStr std_str(vals);
  S21Str s21_str(vals);

  std::string val = "Hello World";
  std_str.push_back(val);
  s21_str.push_back(val);

  EXPECT_TRUE(VectorComparison(std_str, s21_str));
}

TEST(VectorPushBack, MultiElements) {
  std::initializer_list<std::string> vals = {"s21", "vector", "cpp", "peer"};
  StdStr std_str(vals);
  S21Str s21_str(vals);

  std::string val = "Hello World";
  std_str.push_back(val);
  s21_str.push_back(val);

  EXPECT_TRUE(VectorComparison(std_str, s21_str));
}

TEST(VectorPushBack, AfterEraseLastElement) {
  std::initializer_list<std::string> vals = {"s21", "vector", "cpp", "peer"};
  StdStr std_str(vals);
  S21Str s21_str(vals);

  std_str.erase(std_str.end() - 1);
  s21_str.erase(s21_str.end() - 1);

  std::string val = "Hello World";
  std_str.push_back(val);
  s21_str.push_back(val);

  EXPECT_TRUE(VectorComparison(std_str, s21_str));
}

TEST(VectorPushBack, AfterClear) {
  std::initializer_list<std::string> vals = {"s21", "vector", "cpp", "peer"};
  StdStr std_str(vals);
  S21Str s21_str(vals);

  std_str.clear();
  s21_str.clear();

  std::string val = "Hello World";
  std_str.push_back(val);
  s21_str.push_back(val);

  EXPECT_TRUE(VectorComparison(std_str, s21_str));
}

TEST(VectorPopBack, EmptyElement) {
  StdInt std_int(1);
  S21Int s21_int(1);

  std_int.pop_back();
  s21_int.pop_back();

  EXPECT_EQ(std_int.size(), s21_int.size());
  EXPECT_EQ(std_int.capacity(), s21_int.capacity());
  EXPECT_TRUE(std_int.empty() && s21_int.empty());
}

TEST(VectorPopBack, OneElement) {
  std::initializer_list<int> vals = {123456789};
  StdInt std_int(vals);
  S21Int s21_int(vals);

  std_int.pop_back();
  s21_int.pop_back();

  EXPECT_EQ(std_int.size(), s21_int.size());
  EXPECT_EQ(std_int.capacity(), s21_int.capacity());
  EXPECT_TRUE(std_int.empty() && s21_int.empty());
}

TEST(VectorPopBack, TwoElement) {
  std::initializer_list<int> vals = {123456789, 123456789};
  StdInt std_int(vals);
  S21Int s21_int(vals);

  std_int.pop_back();
  s21_int.pop_back();

  EXPECT_TRUE(VectorComparison(std_int, s21_int));
}

TEST(VectorPopBack, MultiElements) {
  std::initializer_list<int> vals = {1, 2, 3, 4, 5, 6, 7, 8, 9};
  StdInt std_int(vals);
  S21Int s21_int(vals);

  std_int.pop_back();
  s21_int.pop_back();

  EXPECT_TRUE(VectorComparison(std_int, s21_int));
}

TEST(VectorSwap, Empty) {
  StdInt std_a, std_b;
  S21Int s21_a, s21_b;

  std_a.swap(std_b);
  s21_a.swap(s21_b);

  EXPECT_TRUE(std_a.empty() && std_b.empty());
  EXPECT_TRUE(s21_a.empty() && s21_b.empty());
}

TEST(VectorSwap, A_Empty_B_OneElement) {
  std::initializer_list<int> b_val = {1};
  StdInt std_a, std_b(b_val);
  S21Int s21_a, s21_b(b_val);

  std_a.swap(std_b);
  s21_a.swap(s21_b);

  EXPECT_TRUE(VectorComparison(std_a, s21_a));
  EXPECT_TRUE(VectorComparison(std_b, s21_b));
}

TEST(VectorSwap, A_B_OneElement) {
  std::initializer_list<int> b_val = {1};
  std::initializer_list<int> a_val = {2};
  StdInt std_a(a_val), std_b(b_val);
  S21Int s21_a(a_val), s21_b(b_val);

  std_a.swap(std_b);
  s21_a.swap(s21_b);

  EXPECT_TRUE(VectorComparison(std_a, s21_a));
  EXPECT_TRUE(VectorComparison(std_b, s21_b));
}

TEST(VectorSwap, A_One_B_Multi) {
  std::initializer_list<int> a_val = {1};
  std::initializer_list<int> b_val = {2, 3, 4, 5, 6, 7, 8, 9};
  StdInt std_a(a_val), std_b(b_val);
  S21Int s21_a(a_val), s21_b(b_val);

  std_a.swap(std_b);
  s21_a.swap(s21_b);

  EXPECT_TRUE(VectorComparison(std_a, s21_a));
  EXPECT_TRUE(VectorComparison(std_b, s21_b));
}

TEST(VectorSwap, A_Multi_B_One) {
  std::initializer_list<int> a_val = {2, 3, 4, 5, 6, 7, 8, 9};
  std::initializer_list<int> b_val = {1};
  StdInt std_a(a_val), std_b(b_val);
  S21Int s21_a(a_val), s21_b(b_val);

  std_a.swap(std_b);
  s21_a.swap(s21_b);

  EXPECT_TRUE(VectorComparison(std_a, s21_a));
  EXPECT_TRUE(VectorComparison(std_b, s21_b));
}

TEST(VectorSwap, A_Multi_B_Multi) {
  std::initializer_list<int> a_val = {1, 2, 3, 4, 5, 6, 7, 8, 9};
  std::initializer_list<int> b_val = {99, 88, 77, 66, 55, 44, 33, 22, 11};
  StdInt std_a(a_val), std_b(b_val);
  S21Int s21_a(a_val), s21_b(b_val);

  std_a.swap(std_b);
  s21_a.swap(s21_b);

  EXPECT_TRUE(VectorComparison(std_a, s21_a));
  EXPECT_TRUE(VectorComparison(std_b, s21_b));
}

TEST(VectorSwap, StringVals) {
  std::initializer_list<std::string> a_val = {"s21", "containers", "letitiai"};
  std::initializer_list<std::string> b_val = {"school", "cpp", "Magas"};
  StdStr std_a(a_val), std_b(b_val);
  S21Str s21_a(a_val), s21_b(b_val);

  std_a.swap(std_b);
  s21_a.swap(s21_b);

  EXPECT_TRUE(VectorComparison(std_a, s21_a));
  EXPECT_TRUE(VectorComparison(std_b, s21_b));
}