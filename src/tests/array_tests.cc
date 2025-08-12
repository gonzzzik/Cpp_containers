#include <array>
#include <vector>

#include "unit_tests.h"

template <typename T, size_t N>
bool ArrayComparison(const std::array<T, N> &a, const s21::array<T, N> &b) {
  return a.size() == b.size() && std::equal(a.begin(), a.end(), b.begin());
}

template <typename T, size_t N>
void FillArrays(std::array<T, N> &a, s21::array<T, N> &b) {
  std::random_device rd;
  std::mt19937 gen(rd());
  std::uniform_real_distribution<double> dist(-10.0, 10.0);

  for (size_t i = 0; i < N; ++i) {
    double val = dist(gen);
    a[i] = val;
    b[i] = val;
  }
}

TEST(ArrayConstructors, BaseZeroEmpty) {
  const size_t size = 0;
  std::array<int, size> i_std;
  std::array<double, size> d_std;
  std::array<std::string, size> s_std;

  s21::array<int, size> i_s21;
  s21::array<double, size> d_s21;
  s21::array<std::string, size> s_s21;

  EXPECT_EQ(i_std.size(), i_s21.size());
  EXPECT_EQ(d_std.size(), d_s21.size());
  EXPECT_EQ(s_std.size(), s_s21.size());

  EXPECT_TRUE(d_std.empty() && d_s21.empty());
  EXPECT_TRUE(s_std.empty() && s_s21.empty());
  EXPECT_TRUE(i_std.empty() && i_s21.empty());
}

TEST(ArrayConstructors, BaseMinEmpty) {
  const size_t size = 1;
  std::array<int, size> i_std;
  std::array<double, size> d_std;
  std::array<std::string, size> s_std;

  s21::array<int, size> i_s21;
  s21::array<double, size> d_s21;
  s21::array<std::string, size> s_s21;

  EXPECT_EQ(i_std.size(), i_s21.size());
  EXPECT_EQ(d_std.size(), d_s21.size());
  EXPECT_EQ(s_std.size(), s_s21.size());

  EXPECT_FALSE(d_std.empty() && d_s21.empty());
  EXPECT_FALSE(s_std.empty() && s_s21.empty());
  EXPECT_FALSE(i_std.empty() && i_s21.empty());
}

TEST(ArrayConstructors, BaseNormalEmpty) {
  const size_t size = 100;
  std::array<int, size> i_std;
  std::array<double, size> d_std;
  std::array<std::string, size> s_std;

  s21::array<int, size> i_s21;
  s21::array<double, size> d_s21;
  s21::array<std::string, size> s_s21;

  EXPECT_EQ(i_std.size(), i_s21.size());
  EXPECT_EQ(d_std.size(), d_s21.size());
  EXPECT_EQ(s_std.size(), s_s21.size());

  EXPECT_FALSE(d_std.empty() && d_s21.empty());
  EXPECT_FALSE(s_std.empty() && s_s21.empty());
  EXPECT_FALSE(i_std.empty() && i_s21.empty());
}

TEST(ArrayConstructors, BaseMaxEmpty) {
  const size_t size = 1000;
  std::array<int, size> i_std;
  std::array<double, size> d_std;
  std::array<std::string, size> s_std;

  s21::array<int, size> i_s21;
  s21::array<double, size> d_s21;
  s21::array<std::string, size> s_s21;

  EXPECT_EQ(i_std.size(), i_s21.size());
  EXPECT_EQ(d_std.size(), d_s21.size());
  EXPECT_EQ(s_std.size(), s_s21.size());

  EXPECT_FALSE(d_std.empty() && d_s21.empty());
  EXPECT_FALSE(s_std.empty() && s_s21.empty());
  EXPECT_FALSE(i_std.empty() && i_s21.empty());
}

TEST(ArrayConstructors, InitListEmpty) {
  const size_t size = 0;
  std::array<int, size> i_std({});
  std::array<double, size> d_std({});
  std::array<std::string, size> s_std({});

  s21::array<int, size> i_s21({});
  s21::array<double, size> d_s21({});
  s21::array<std::string, size> s_s21({});

  EXPECT_EQ(i_std.size(), i_s21.size());
  EXPECT_EQ(d_std.size(), d_s21.size());
  EXPECT_EQ(s_std.size(), s_s21.size());

  EXPECT_TRUE(d_std.empty() && d_s21.empty());
  EXPECT_TRUE(s_std.empty() && s_s21.empty());
  EXPECT_TRUE(i_std.empty() && i_s21.empty());
}

TEST(ArrayConstructors, InitListEmpty2) {
  const size_t size = 1;
  std::array<int, size> i_std({});
  std::array<double, size> d_std({});
  std::array<std::string, size> s_std({});

  s21::array<int, size> i_s21({});
  s21::array<double, size> d_s21({});
  s21::array<std::string, size> s_s21({});

  EXPECT_EQ(i_std.size(), i_s21.size());
  EXPECT_EQ(d_std.size(), d_s21.size());
  EXPECT_EQ(s_std.size(), s_s21.size());

  EXPECT_FALSE(d_std.empty() && d_s21.empty());
  EXPECT_FALSE(s_std.empty() && s_s21.empty());
  EXPECT_FALSE(i_std.empty() && i_s21.empty());
}

TEST(ArrayConstructors, InitListMin) {
  const size_t size = 1;
  std::array<int, size> i_std({1});
  std::array<double, size> d_std({1});
  std::array<std::string, size> s_std({"s21"});

  s21::array<int, size> i_s21({1});
  s21::array<double, size> d_s21({1});
  s21::array<std::string, size> s_s21({"s21"});

  EXPECT_TRUE(ArrayComparison(i_std, i_s21));
  EXPECT_TRUE(ArrayComparison(d_std, d_s21));
  EXPECT_TRUE(ArrayComparison(s_std, s_s21));
}

TEST(ArrayConstructors, InitListEqSizes) {
  const size_t size = 10;

  std::array<int, size> i_std({0, 1, 2, 3, 4, 5, 6, 7, 8, 9});
  std::array<double, size> d_std(
      {0.1, 1.2, 2.3, 3.4, 4.5, 5.6, 6.7, 7.8, 9, 1});
  std::array<std::string, size> s_std({"s21", "containers", "array", "letitiai",
                                       "Magas", "one", "two", "three", "four",
                                       "five"});

  s21::array<int, size> i_s21({0, 1, 2, 3, 4, 5, 6, 7, 8, 9});
  s21::array<double, size> d_s21(
      {0.1, 1.2, 2.3, 3.4, 4.5, 5.6, 6.7, 7.8, 9, 1});
  s21::array<std::string, size> s_s21({"s21", "containers", "array", "letitiai",
                                       "Magas", "one", "two", "three", "four",
                                       "five"});

  EXPECT_TRUE(ArrayComparison(i_std, i_s21));
  EXPECT_TRUE(ArrayComparison(d_std, d_s21));
  EXPECT_TRUE(ArrayComparison(s_std, s_s21));
}

TEST(ArrayConstructors, InitListLess) {
  const size_t size = 10;
  std::array<int, size> i_std({0, 1, 2, 3, 4, 5});
  std::array<double, size> d_std({0.1, 1.2, 2.3, 3.4, 4.5, 5.6});
  std::array<std::string, size> s_std(
      {"s21", "containers", "array", "letitiai", "Magas"});

  s21::array<int, size> i_s21({0, 1, 2, 3, 4, 5});
  s21::array<double, size> d_s21({0.1, 1.2, 2.3, 3.4, 4.5, 5.6});
  s21::array<std::string, size> s_s21(
      {"s21", "containers", "array", "letitiai", "Magas"});

  EXPECT_TRUE(ArrayComparison(i_std, i_s21));
  EXPECT_TRUE(ArrayComparison(d_std, d_s21));
  EXPECT_TRUE(ArrayComparison(s_std, s_s21));
}

TEST(ArrayConstructors, InitListBigger) {
  std::initializer_list<int> il = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9};
  std::initializer_list<double> dl = {0.1, 1.2, 2.3, 3.4, 4.5,
                                      5.6, 6.7, 7.8, 9,   1};
  std::initializer_list<std::string> sl = {
      "s21", "containers", "array", "letitiai", "Magas",
      "one", "two",        "three", "four",     "five"};

  const size_t size = 3;

  EXPECT_THROW((s21::array<int, size>{il}), std::length_error);
  EXPECT_THROW((s21::array<double, size>{dl}), std::length_error);
  EXPECT_THROW((s21::array<std::string, size>{sl}), std::length_error);
}

TEST(ArrayConstructors, CopyEmpty) {
  const size_t size = 0;
  std::array<int, size> i_std;
  s21::array<int, size> i_s21;
  std::array<double, size> d_std;
  s21::array<double, size> d_s21;
  std::array<std::string, size> s_std;
  s21::array<std::string, size> s_s21;

  std::array<int, size> ci_std(i_std);
  s21::array<int, size> ci_s21(i_s21);
  std::array<double, size> cd_std(d_std);
  s21::array<double, size> cd_s21(d_s21);
  std::array<std::string, size> cs_std(s_std);
  s21::array<std::string, size> cs_s21(s_s21);

  EXPECT_TRUE(ci_std.empty() && ci_s21.empty());
  EXPECT_TRUE(cd_std.empty() && cd_s21.empty());
  EXPECT_TRUE(cs_std.empty() && cs_s21.empty());
}

TEST(ArrayConstructors, CopyMin) {
  const size_t size = 1;
  std::array<int, size> i_std({1});
  s21::array<int, size> i_s21({1});
  std::array<double, size> d_std({12345.6789});
  s21::array<double, size> d_s21({12345.6789});
  std::array<std::string, size> s_std({"Array"});
  s21::array<std::string, size> s_s21({"Array"});

  std::array<int, size> ci_std(i_std);
  s21::array<int, size> ci_s21(i_s21);
  std::array<double, size> cd_std(d_std);
  s21::array<double, size> cd_s21(d_s21);
  std::array<std::string, size> cs_std(s_std);
  s21::array<std::string, size> cs_s21(s_s21);

  EXPECT_TRUE(ArrayComparison(ci_std, ci_s21));
  EXPECT_TRUE(ArrayComparison(cd_std, cd_s21));
  EXPECT_TRUE(ArrayComparison(cs_std, cs_s21));
}

TEST(ArrayConstructors, CopyNormal) {
  const size_t size = 10;

  std::array<int, size> i_std;
  s21::array<int, size> i_s21;
  FillArrays(i_std, i_s21);

  std::array<double, size> d_std;
  s21::array<double, size> d_s21;
  FillArrays(d_std, d_s21);

  std::array<std::string, size> s_std = {
      "Array", "containers", "s21",   "Magas", "Letitiai",
      "one",   "two",        "three", "four",  "five"};
  s21::array<std::string, size> s_s21 = {
      "Array", "containers", "s21",   "Magas", "Letitiai",
      "one",   "two",        "three", "four",  "five"};

  std::array<int, size> ci_std(i_std);
  s21::array<int, size> ci_s21(i_s21);

  std::array<double, size> cd_std(d_std);
  s21::array<double, size> cd_s21(d_s21);

  std::array<std::string, size> cs_std(s_std);
  s21::array<std::string, size> cs_s21(s_s21);

  EXPECT_TRUE(ArrayComparison(ci_std, ci_s21));
  EXPECT_TRUE(ArrayComparison(cd_std, cd_s21));
  EXPECT_TRUE(ArrayComparison(cs_std, cs_s21));
}

TEST(ArrayConstructors, CopyMax) {
  const size_t size = 1000;

  std::array<int, size> i_std;
  s21::array<int, size> i_s21;
  FillArrays(i_std, i_s21);

  std::array<double, size> d_std;
  s21::array<double, size> d_s21;
  FillArrays(d_std, d_s21);

  std::array<std::string, size> s_std = {
      "Array", "containers", "s21",   "Magas", "Letitiai",
      "one",   "two",        "three", "four",  "five"};
  s21::array<std::string, size> s_s21 = {
      "Array", "containers", "s21",   "Magas", "Letitiai",
      "one",   "two",        "three", "four",  "five"};

  std::array<int, size> ci_std(i_std);
  s21::array<int, size> ci_s21(i_s21);

  std::array<double, size> cd_std(d_std);
  s21::array<double, size> cd_s21(d_s21);

  std::array<std::string, size> cs_std(s_std);
  s21::array<std::string, size> cs_s21(s_s21);

  EXPECT_TRUE(ArrayComparison(ci_std, ci_s21));
  EXPECT_TRUE(ArrayComparison(cd_std, cd_s21));
  EXPECT_TRUE(ArrayComparison(cs_std, cs_s21));
}

TEST(ArrayConstructors, MoveEmpty) {
  const size_t size = 0;

  std::array<int, size> i_std;
  s21::array<int, size> i_s21;

  std::array<double, size> d_std;
  s21::array<double, size> d_s21;

  std::array<std::string, size> s_std;
  s21::array<std::string, size> s_s21;

  std::array<int, size> ci_std(std::move(i_std));
  s21::array<int, size> ci_s21(std::move(i_s21));

  std::array<double, size> cd_std(std::move(d_std));
  s21::array<double, size> cd_s21(std::move(d_s21));

  std::array<std::string, size> cs_std(std::move(s_std));
  s21::array<std::string, size> cs_s21(std::move(s_s21));

  EXPECT_TRUE(ci_std.empty() && ci_s21.empty());
  EXPECT_TRUE(cd_std.empty() && cd_s21.empty());
  EXPECT_TRUE(cs_std.empty() && cs_s21.empty());
}

TEST(ArrayConstructors, MoveMin) {
  const size_t size = 1;

  std::array<int, size> i_std({1});
  s21::array<int, size> i_s21({1});
  std::array<double, size> d_std({12345.6789});
  s21::array<double, size> d_s21({12345.6789});
  std::array<std::string, size> s_std({"Array"});
  s21::array<std::string, size> s_s21({"Array"});

  std::array<int, size> ci_std(std::move(i_std));
  s21::array<int, size> ci_s21(std::move(i_s21));
  std::array<double, size> cd_std(std::move(d_std));
  s21::array<double, size> cd_s21(std::move(d_s21));
  std::array<std::string, size> cs_std(std::move(s_std));
  s21::array<std::string, size> cs_s21(std::move(s_s21));

  EXPECT_TRUE(ArrayComparison(ci_std, ci_s21));
  EXPECT_TRUE(ArrayComparison(cd_std, cd_s21));
  EXPECT_TRUE(ArrayComparison(cs_std, cs_s21));
}

TEST(ArrayConstructors, MoveNormal) {
  const size_t size = 10;

  std::array<int, size> i_std;
  s21::array<int, size> i_s21;
  FillArrays(i_std, i_s21);

  std::array<double, size> d_std;
  s21::array<double, size> d_s21;
  FillArrays(d_std, d_s21);

  std::array<std::string, size> s_std = {
      "Array", "containers", "s21",   "Magas", "Letitiai",
      "one",   "two",        "three", "four",  "five"};
  s21::array<std::string, size> s_s21 = {
      "Array", "containers", "s21",   "Magas", "Letitiai",
      "one",   "two",        "three", "four",  "five"};

  std::array<int, size> ci_std(std::move(i_std));
  s21::array<int, size> ci_s21(std::move(i_s21));

  std::array<double, size> cd_std(std::move(d_std));
  s21::array<double, size> cd_s21(std::move(d_s21));

  std::array<std::string, size> cs_std(std::move(s_std));
  s21::array<std::string, size> cs_s21(std::move(s_s21));

  EXPECT_TRUE(ArrayComparison(ci_std, ci_s21));
  EXPECT_TRUE(ArrayComparison(cd_std, cd_s21));
  EXPECT_TRUE(ArrayComparison(cs_std, cs_s21));
}

TEST(ArrayConstructors, MoveMax) {
  const size_t size = 1000;

  std::array<int, size> i_std;
  s21::array<int, size> i_s21;
  FillArrays(i_std, i_s21);

  std::array<double, size> d_std;
  s21::array<double, size> d_s21;
  FillArrays(d_std, d_s21);

  std::array<std::string, size> s_std = {
      "Array", "containers", "s21",   "Magas", "Letitiai",
      "one",   "two",        "three", "four",  "five"};
  s21::array<std::string, size> s_s21 = {
      "Array", "containers", "s21",   "Magas", "Letitiai",
      "one",   "two",        "three", "four",  "five"};

  std::array<int, size> ci_std(std::move(i_std));
  s21::array<int, size> ci_s21(std::move(i_s21));

  std::array<double, size> cd_std(std::move(d_std));
  s21::array<double, size> cd_s21(std::move(d_s21));

  std::array<std::string, size> cs_std(std::move(s_std));
  s21::array<std::string, size> cs_s21(std::move(s_s21));

  EXPECT_TRUE(ArrayComparison(ci_std, ci_s21));
  EXPECT_TRUE(ArrayComparison(cd_std, cd_s21));
  EXPECT_TRUE(ArrayComparison(cs_std, cs_s21));
}

TEST(ArrayAssignment, MoveEmpty) {
  const size_t size = 0;

  std::array<int, size> i_std;
  s21::array<int, size> i_s21;

  std::array<double, size> d_std;
  s21::array<double, size> d_s21;

  std::array<std::string, size> s_std;
  s21::array<std::string, size> s_s21;

  std::array<int, size> ci_std = std::move(i_std);
  s21::array<int, size> ci_s21 = std::move(i_s21);

  std::array<double, size> cd_std = std::move(d_std);
  s21::array<double, size> cd_s21 = std::move(d_s21);

  std::array<std::string, size> cs_std = std::move(s_std);
  s21::array<std::string, size> cs_s21 = std::move(s_s21);

  EXPECT_TRUE(ci_std.empty() && ci_s21.empty());
  EXPECT_TRUE(cd_std.empty() && cd_s21.empty());
  EXPECT_TRUE(cs_std.empty() && cs_s21.empty());
}

TEST(ArrayAssignment, MoveMin) {
  const size_t size = 1;

  std::array<int, size> i_std({1});
  s21::array<int, size> i_s21({1});
  std::array<double, size> d_std({12345.6789});
  s21::array<double, size> d_s21({12345.6789});
  std::array<std::string, size> s_std({"Array"});
  s21::array<std::string, size> s_s21({"Array"});

  std::array<int, size> ci_std = std::move(i_std);
  s21::array<int, size> ci_s21 = std::move(i_s21);
  std::array<double, size> cd_std = std::move(d_std);
  s21::array<double, size> cd_s21 = std::move(d_s21);
  std::array<std::string, size> cs_std = std::move(s_std);
  s21::array<std::string, size> cs_s21 = std::move(s_s21);

  EXPECT_TRUE(ArrayComparison(ci_std, ci_s21));
  EXPECT_TRUE(ArrayComparison(cd_std, cd_s21));
  EXPECT_TRUE(ArrayComparison(cs_std, cs_s21));
}

TEST(ArrayAssignment, MoveNormal) {
  const size_t size = 10;

  std::array<int, size> i_std;
  s21::array<int, size> i_s21;
  FillArrays(i_std, i_s21);

  std::array<double, size> d_std;
  s21::array<double, size> d_s21;
  FillArrays(d_std, d_s21);

  std::array<std::string, size> s_std = {
      "Array", "containers", "s21",   "Magas", "Letitiai",
      "one",   "two",        "three", "four",  "five"};
  s21::array<std::string, size> s_s21 = {
      "Array", "containers", "s21",   "Magas", "Letitiai",
      "one",   "two",        "three", "four",  "five"};

  std::array<int, size> ci_std = std::move(i_std);
  s21::array<int, size> ci_s21 = std::move(i_s21);
  std::array<double, size> cd_std = std::move(d_std);
  s21::array<double, size> cd_s21 = std::move(d_s21);
  std::array<std::string, size> cs_std = std::move(s_std);
  s21::array<std::string, size> cs_s21 = std::move(s_s21);

  EXPECT_TRUE(ArrayComparison(ci_std, ci_s21));
  EXPECT_TRUE(ArrayComparison(cd_std, cd_s21));
  EXPECT_TRUE(ArrayComparison(cs_std, cs_s21));
}

TEST(ArrayAssignment, MoveMax) {
  const size_t size = 1000;

  std::array<int, size> i_std;
  s21::array<int, size> i_s21;
  FillArrays(i_std, i_s21);

  std::array<double, size> d_std;
  s21::array<double, size> d_s21;
  FillArrays(d_std, d_s21);

  std::array<std::string, size> s_std = {
      "Array", "containers", "s21",   "Magas", "Letitiai",
      "one",   "two",        "three", "four",  "five"};
  s21::array<std::string, size> s_s21 = {
      "Array", "containers", "s21",   "Magas", "Letitiai",
      "one",   "two",        "three", "four",  "five"};

  std::array<int, size> ci_std = std::move(i_std);
  s21::array<int, size> ci_s21 = std::move(i_s21);
  std::array<double, size> cd_std = std::move(d_std);
  s21::array<double, size> cd_s21 = std::move(d_s21);
  std::array<std::string, size> cs_std = std::move(s_std);
  s21::array<std::string, size> cs_s21 = std::move(s_s21);

  EXPECT_TRUE(ArrayComparison(ci_std, ci_s21));
  EXPECT_TRUE(ArrayComparison(cd_std, cd_s21));
  EXPECT_TRUE(ArrayComparison(cs_std, cs_s21));
}

TEST(ArrayAssignment, MoveFillToFill) {
  const size_t size = 5;

  std::array<int, size> i_std;
  s21::array<int, size> i_s21;
  FillArrays(i_std, i_s21);

  std::array<double, size> d_std;
  s21::array<double, size> d_s21;
  FillArrays(d_std, d_s21);

  std::array<std::string, size> s_std({"one", "two", "three", "four", "five"});
  s21::array<std::string, size> s_s21({"one", "two", "three", "four", "five"});

  std::array<int, size> ci_std;
  s21::array<int, size> ci_s21;
  FillArrays(ci_std, ci_s21);
  ci_std = std::move(i_std);
  ci_s21 = std::move(i_s21);

  std::array<double, size> cd_std;
  s21::array<double, size> cd_s21;
  FillArrays(cd_std, cd_s21);
  cd_std = std::move(d_std);
  cd_s21 = std::move(d_s21);

  std::array<std::string, size> cs_std(
      {"Array", "containers", "s21", "Magas", "Letitiai"});
  s21::array<std::string, size> cs_s21(
      {"Array", "containers", "s21", "Magas", "Letitiai"});
  cs_std = std::move(s_std);
  cs_s21 = std::move(s_s21);

  EXPECT_TRUE(ArrayComparison(ci_std, ci_s21));
  EXPECT_TRUE(ArrayComparison(cd_std, cd_s21));
  EXPECT_TRUE(ArrayComparison(cs_std, cs_s21));
}

TEST(ArrayAssignment, CopyEmpty) {
  const size_t size = 0;

  std::array<int, size> i_std;
  s21::array<int, size> i_s21;

  std::array<double, size> d_std;
  s21::array<double, size> d_s21;

  std::array<std::string, size> s_std;
  s21::array<std::string, size> s_s21;

  std::array<int, size> ci_std = i_std;
  s21::array<int, size> ci_s21 = i_s21;
  std::array<double, size> cd_std = d_std;
  s21::array<double, size> cd_s21 = d_s21;
  std::array<std::string, size> cs_std = s_std;
  s21::array<std::string, size> cs_s21 = s_s21;

  EXPECT_TRUE(ci_std.empty() && ci_s21.empty());
  EXPECT_TRUE(cd_std.empty() && cd_s21.empty());
  EXPECT_TRUE(cs_std.empty() && cs_s21.empty());
}

TEST(ArrayAssignment, CopyMin) {
  const size_t size = 1;

  std::array<int, size> i_std({1});
  s21::array<int, size> i_s21({1});
  std::array<double, size> d_std({12345.6789});
  s21::array<double, size> d_s21({12345.6789});
  std::array<std::string, size> s_std({"Array"});
  s21::array<std::string, size> s_s21({"Array"});

  std::array<int, size> ci_std = i_std;
  s21::array<int, size> ci_s21 = i_s21;
  std::array<double, size> cd_std = d_std;
  s21::array<double, size> cd_s21 = d_s21;
  std::array<std::string, size> cs_std = s_std;
  s21::array<std::string, size> cs_s21 = s_s21;

  EXPECT_TRUE(ArrayComparison(ci_std, ci_s21));
  EXPECT_TRUE(ArrayComparison(cd_std, cd_s21));
  EXPECT_TRUE(ArrayComparison(cs_std, cs_s21));
}

TEST(ArrayAssignment, CopyNormal) {
  const size_t size = 10;

  std::array<int, size> i_std;
  s21::array<int, size> i_s21;
  FillArrays(i_std, i_s21);

  std::array<double, size> d_std;
  s21::array<double, size> d_s21;
  FillArrays(d_std, d_s21);

  std::array<std::string, size> s_std = {
      "Array", "containers", "s21",   "Magas", "Letitiai",
      "one",   "two",        "three", "four",  "five"};
  s21::array<std::string, size> s_s21 = {
      "Array", "containers", "s21",   "Magas", "Letitiai",
      "one",   "two",        "three", "four",  "five"};

  std::array<int, size> ci_std = i_std;
  s21::array<int, size> ci_s21 = i_s21;
  std::array<double, size> cd_std = d_std;
  s21::array<double, size> cd_s21 = d_s21;
  std::array<std::string, size> cs_std = s_std;
  s21::array<std::string, size> cs_s21 = s_s21;

  EXPECT_TRUE(ArrayComparison(ci_std, ci_s21));
  EXPECT_TRUE(ArrayComparison(cd_std, cd_s21));
  EXPECT_TRUE(ArrayComparison(cs_std, cs_s21));
}

TEST(ArrayAssignment, CopyMax) {
  const size_t size = 1000;

  std::array<int, size> i_std;
  s21::array<int, size> i_s21;
  FillArrays(i_std, i_s21);

  std::array<double, size> d_std;
  s21::array<double, size> d_s21;
  FillArrays(d_std, d_s21);

  std::array<std::string, size> s_std = {
      "Array", "containers", "s21",   "Magas", "Letitiai",
      "one",   "two",        "three", "four",  "five"};
  s21::array<std::string, size> s_s21 = {
      "Array", "containers", "s21",   "Magas", "Letitiai",
      "one",   "two",        "three", "four",  "five"};

  std::array<int, size> ci_std = i_std;
  s21::array<int, size> ci_s21 = i_s21;
  std::array<double, size> cd_std = d_std;
  s21::array<double, size> cd_s21 = d_s21;
  std::array<std::string, size> cs_std = s_std;
  s21::array<std::string, size> cs_s21 = s_s21;

  EXPECT_TRUE(ArrayComparison(ci_std, ci_s21));
  EXPECT_TRUE(ArrayComparison(cd_std, cd_s21));
  EXPECT_TRUE(ArrayComparison(cs_std, cs_s21));
}

TEST(ArrayAssignment, CopyFillToFill) {
  const size_t size = 5;

  std::array<int, size> i_std;
  s21::array<int, size> i_s21;
  FillArrays(i_std, i_s21);

  std::array<double, size> d_std;
  s21::array<double, size> d_s21;
  FillArrays(d_std, d_s21);

  std::array<std::string, size> s_std({"one", "two", "three", "four", "five"});
  s21::array<std::string, size> s_s21({"one", "two", "three", "four", "five"});

  std::array<int, size> ci_std;
  s21::array<int, size> ci_s21;
  FillArrays(ci_std, ci_s21);
  ci_std = i_std;
  ci_s21 = i_s21;

  std::array<double, size> cd_std;
  s21::array<double, size> cd_s21;
  FillArrays(cd_std, cd_s21);
  cd_std = d_std;
  cd_s21 = d_s21;

  std::array<std::string, size> cs_std(
      {"Array", "containers", "s21", "Magas", "Letitiai"});
  s21::array<std::string, size> cs_s21(
      {"Array", "containers", "s21", "Magas", "Letitiai"});
  cs_std = s_std;
  cs_s21 = s_s21;

  EXPECT_TRUE(ArrayComparison(ci_std, ci_s21));
  EXPECT_TRUE(ArrayComparison(cd_std, cd_s21));
  EXPECT_TRUE(ArrayComparison(cs_std, cs_s21));
}

TEST(ArrayAt, Empty) {
  const size_t size = 0;
  std::array<int, size> i_std;
  s21::array<int, size> i_s21;
  std::array<double, size> d_std;
  s21::array<double, size> d_s21;
  std::array<std::string, size> s_std;
  s21::array<std::string, size> s_s21;

  size_t pos = 0;
  EXPECT_THROW(i_std.at(pos), std::out_of_range);
  EXPECT_THROW(d_std.at(pos), std::out_of_range);
  EXPECT_THROW(s_std.at(pos), std::out_of_range);
  EXPECT_THROW(i_s21.at(pos), std::out_of_range);
  EXPECT_THROW(d_s21.at(pos), std::out_of_range);
  EXPECT_THROW(s_s21.at(pos), std::out_of_range);
}

TEST(ArrayAt, Min) {
  const size_t size = 1;
  std::array<int, size> i_std;
  s21::array<int, size> i_s21;
  FillArrays(i_std, i_s21);
  std::array<double, size> d_std;
  s21::array<double, size> d_s21;
  FillArrays(d_std, d_s21);
  const std::array<std::string, size> s_std({"one"});
  const s21::array<std::string, size> s_s21({"one"});

  size_t pos = 0;
  EXPECT_EQ(i_std.at(pos), i_s21.at(pos));
  EXPECT_DOUBLE_EQ(d_std.at(pos), d_s21.at(pos));
  EXPECT_TRUE(s_std.at(pos) == s_s21.at(pos));
}

TEST(ArrayAt, Normal) {
  const size_t size = 5;
  std::array<int, size> i_std;
  s21::array<int, size> i_s21;
  FillArrays(i_std, i_s21);
  std::array<double, size> d_std;
  s21::array<double, size> d_s21;
  FillArrays(d_std, d_s21);
  const std::array<std::string, size> s_std(
      {"one", "two", "three", "four", "five"});
  const s21::array<std::string, size> s_s21(
      {"one", "two", "three", "four", "five"});

  size_t pos = 0;
  for (size_t i = 0; i < size; ++i) {
    EXPECT_EQ(i_std.at(pos), i_s21.at(pos));
    EXPECT_DOUBLE_EQ(d_std.at(pos), d_s21.at(pos));
    EXPECT_TRUE(s_std.at(pos) == s_s21.at(pos));
  }
}

TEST(ArrayAt, Max) {
  const size_t size = 1000;
  std::array<int, size> i_std;
  s21::array<int, size> i_s21;
  FillArrays(i_std, i_s21);
  std::array<double, size> d_std;
  s21::array<double, size> d_s21;
  FillArrays(d_std, d_s21);
  size_t pos = 0;
  for (size_t i = 0; i < size; ++i) {
    EXPECT_EQ(i_std.at(pos), i_s21.at(pos));
    EXPECT_DOUBLE_EQ(d_std.at(pos), d_s21.at(pos));
  }
}

TEST(ArrayAt, OutOfRange) {
  const size_t size = 10;
  std::array<int, size> i_std;
  s21::array<int, size> i_s21;
  FillArrays(i_std, i_s21);
  std::array<double, size> d_std;
  s21::array<double, size> d_s21;
  FillArrays(d_std, d_s21);
  const std::array<std::string, 1> s_std({"one"});
  const s21::array<std::string, 1> s_s21({"one"});

  size_t pos = 11;

  EXPECT_THROW(i_std.at(pos), std::out_of_range);
  EXPECT_THROW(d_std.at(pos), std::out_of_range);
  EXPECT_THROW(s_std.at(pos), std::out_of_range);
  EXPECT_THROW(i_s21.at(pos), std::out_of_range);
  EXPECT_THROW(d_s21.at(pos), std::out_of_range);
  EXPECT_THROW(s_s21.at(pos), std::out_of_range);
}

TEST(ArraySqrBrc, Min) {
  const size_t size = 1;
  std::array<int, size> i_std;
  s21::array<int, size> i_s21;
  FillArrays(i_std, i_s21);
  std::array<double, size> d_std;
  s21::array<double, size> d_s21;
  FillArrays(d_std, d_s21);
  const std::array<std::string, size> s_std({"one"});
  const s21::array<std::string, size> s_s21({"one"});

  size_t pos = 0;
  EXPECT_EQ(i_std[pos], i_s21[pos]);
  EXPECT_DOUBLE_EQ(d_std[pos], d_s21[pos]);
  EXPECT_TRUE(s_std[pos] == s_s21[pos]);
}

TEST(ArraySqrBrc, Normal) {
  const size_t size = 5;
  std::array<int, size> i_std;
  s21::array<int, size> i_s21;
  FillArrays(i_std, i_s21);
  std::array<double, size> d_std;
  s21::array<double, size> d_s21;
  FillArrays(d_std, d_s21);
  const std::array<std::string, size> s_std(
      {"one", "two", "three", "four", "five"});
  const s21::array<std::string, size> s_s21(
      {"one", "two", "three", "four", "five"});

  size_t pos = 0;
  for (size_t i = 0; i < size; ++i) {
    EXPECT_EQ(i_std[pos], i_s21[pos]);
    EXPECT_DOUBLE_EQ(d_std[pos], d_s21[pos]);
    EXPECT_TRUE(s_std[pos] == s_s21[pos]);
  }
}

TEST(ArraySqrBrc, Max) {
  const size_t size = 1000;
  std::array<int, size> i_std;
  s21::array<int, size> i_s21;
  FillArrays(i_std, i_s21);
  std::array<double, size> d_std;
  s21::array<double, size> d_s21;
  FillArrays(d_std, d_s21);

  size_t pos = 0;
  for (size_t i = 0; i < size; ++i) {
    EXPECT_EQ(i_std[pos], i_s21[pos]);
    EXPECT_DOUBLE_EQ(d_std[pos], d_s21[pos]);
  }
}

TEST(ArrayFrontBack, Min) {
  const size_t size = 1;
  std::array<int, size> i_std;
  s21::array<int, size> i_s21;
  FillArrays(i_std, i_s21);
  std::array<double, size> d_std;
  s21::array<double, size> d_s21;
  FillArrays(d_std, d_s21);
  const std::array<std::string, size> s_std({"one"});
  const s21::array<std::string, size> s_s21({"one"});

  EXPECT_EQ(i_std.front(), i_s21.front());
  EXPECT_DOUBLE_EQ(d_std.front(), d_s21.front());
  EXPECT_TRUE(s_std.front() == s_s21.front());
  EXPECT_EQ(i_std.back(), i_s21.back());
  EXPECT_DOUBLE_EQ(d_std.back(), d_s21.back());
  EXPECT_TRUE(s_std.back() == s_s21.back());
}

TEST(ArrayFrontBack, Normal) {
  const size_t size = 5;
  std::array<int, size> i_std;
  s21::array<int, size> i_s21;
  FillArrays(i_std, i_s21);
  std::array<double, size> d_std;
  s21::array<double, size> d_s21;
  FillArrays(d_std, d_s21);
  const std::array<std::string, size> s_std(
      {"one", "two", "three", "four", "five"});
  const s21::array<std::string, size> s_s21(
      {"one", "two", "three", "four", "five"});

  EXPECT_EQ(i_std.front(), i_s21.front());
  EXPECT_DOUBLE_EQ(d_std.front(), d_s21.front());
  EXPECT_TRUE(s_std.front() == s_s21.front());
  EXPECT_EQ(i_std.back(), i_s21.back());
  EXPECT_DOUBLE_EQ(d_std.back(), d_s21.back());
  EXPECT_TRUE(s_std.back() == s_s21.back());
}

TEST(ArrayFrontBack, Max) {
  const size_t size = 1000;
  std::array<int, size> i_std;
  s21::array<int, size> i_s21;
  FillArrays(i_std, i_s21);
  std::array<double, size> d_std;
  s21::array<double, size> d_s21;
  FillArrays(d_std, d_s21);

  EXPECT_EQ(i_std.front(), i_s21.front());
  EXPECT_DOUBLE_EQ(d_std.front(), d_s21.front());
  EXPECT_EQ(i_std.back(), i_s21.back());
  EXPECT_DOUBLE_EQ(d_std.back(), d_s21.back());
}

TEST(ArrayData, Empty) {
  const size_t size = 0;
  std::array<int, size> i_std;
  s21::array<int, size> i_s21;
  std::array<double, size> d_std;
  s21::array<double, size> d_s21;
  std::array<std::string, size> s_std;
  s21::array<std::string, size> s_s21;

  EXPECT_FALSE(i_std.data() && i_s21.data());
  EXPECT_FALSE(d_std.data() && d_s21.data());
  EXPECT_FALSE(s_std.data() && s_s21.data());
}

TEST(ArrayData, Min) {
  const size_t size = 1;
  std::array<int, size> i_std;
  s21::array<int, size> i_s21;
  FillArrays(i_std, i_s21);
  std::array<double, size> d_std;
  s21::array<double, size> d_s21;
  FillArrays(d_std, d_s21);
  std::array<std::string, size> s_std({"one"});
  s21::array<std::string, size> s_s21({"one"});

  EXPECT_TRUE(i_std.data() && i_s21.data());
  EXPECT_TRUE(d_std.data() && d_s21.data());
  EXPECT_TRUE(s_std.data() && s_s21.data());
}

TEST(ArrayData, Normal) {
  const size_t size = 5;
  std::array<int, size> i_std;
  s21::array<int, size> i_s21;
  FillArrays(i_std, i_s21);
  std::array<double, size> d_std;
  s21::array<double, size> d_s21;
  FillArrays(d_std, d_s21);
  std::array<std::string, size> s_std({"one", "two", "three", "four", "five"});
  s21::array<std::string, size> s_s21({"one", "two", "three", "four", "five"});

  EXPECT_TRUE(i_std.data() && i_s21.data());
  EXPECT_TRUE(d_std.data() && d_s21.data());
  EXPECT_TRUE(s_std.data() && s_s21.data());
}

TEST(ArrayData, Max) {
  const size_t size = 1000;
  std::array<int, size> i_std;
  s21::array<int, size> i_s21;
  FillArrays(i_std, i_s21);
  std::array<double, size> d_std;
  s21::array<double, size> d_s21;
  FillArrays(d_std, d_s21);
  EXPECT_TRUE(i_std.data() && i_s21.data());
  EXPECT_TRUE(d_std.data() && d_s21.data());
}

TEST(ArrayBeginEnd, Empty) {
  const size_t size = 0;
  std::array<int, size> i_std;
  s21::array<int, size> i_s21;
  std::array<double, size> d_std;
  s21::array<double, size> d_s21;
  const std::array<std::string, size> s_std;
  const s21::array<std::string, size> s_s21;

  EXPECT_TRUE(i_std.begin() == i_std.end());
  EXPECT_TRUE(d_std.begin() == d_std.end());
  EXPECT_TRUE(s_std.begin() == s_std.end());
  EXPECT_TRUE(i_s21.begin() == i_s21.end());
  EXPECT_TRUE(d_s21.begin() == d_s21.end());
  EXPECT_TRUE(s_s21.begin() == s_s21.end());
}

TEST(ArrayBeginEnd, Min) {
  const size_t size = 1;
  std::array<int, size> i_std;
  s21::array<int, size> i_s21;
  FillArrays(i_std, i_s21);
  std::array<double, size> d_std;
  s21::array<double, size> d_s21;
  FillArrays(d_std, d_s21);
  const std::array<std::string, size> s_std({"one"});
  const s21::array<std::string, size> s_s21({"one"});

  auto it_istd = i_std.begin();
  auto it_is21 = i_s21.begin();
  while (it_istd != i_std.end() && it_is21 != i_s21.end()) {
    EXPECT_EQ(*it_istd++, *it_is21++);
  }

  auto it_dstd = d_std.begin();
  auto it_ds21 = d_s21.begin();
  while (it_dstd != d_std.end() && it_ds21 != d_s21.end()) {
    EXPECT_EQ(*it_dstd++, *it_ds21++);
  }

  auto it_sstd = s_std.begin();
  auto it_ss21 = s_s21.begin();
  while (it_sstd != s_std.end() && it_ss21 != s_s21.end()) {
    EXPECT_EQ(*it_sstd++, *it_ss21++);
  }
}

TEST(ArrayBeginEnd, Normal) {
  const size_t size = 5;
  std::array<int, size> i_std;
  s21::array<int, size> i_s21;
  FillArrays(i_std, i_s21);
  std::array<double, size> d_std;
  s21::array<double, size> d_s21;
  FillArrays(d_std, d_s21);
  const std::array<std::string, size> s_std(
      {"one", "two", "three", "four", "five"});
  const s21::array<std::string, size> s_s21(
      {"one", "two", "three", "four", "five"});

  auto it_istd = i_std.begin();
  auto it_is21 = i_s21.begin();
  while (it_istd != i_std.end() && it_is21 != i_s21.end()) {
    EXPECT_EQ(*it_istd++, *it_is21++);
  }

  auto it_dstd = d_std.begin();
  auto it_ds21 = d_s21.begin();
  while (it_dstd != d_std.end() && it_ds21 != d_s21.end()) {
    EXPECT_EQ(*it_dstd++, *it_ds21++);
  }

  auto it_sstd = s_std.begin();
  auto it_ss21 = s_s21.begin();
  while (it_sstd != s_std.end() && it_ss21 != s_s21.end()) {
    EXPECT_EQ(*it_sstd++, *it_ss21++);
  }
}

TEST(ArrayBeginEnd, Max) {
  const size_t size = 1000;
  std::array<int, size> i_std;
  s21::array<int, size> i_s21;
  FillArrays(i_std, i_s21);
  std::array<double, size> d_std;
  s21::array<double, size> d_s21;
  FillArrays(d_std, d_s21);

  auto it_istd = i_std.begin();
  auto it_is21 = i_s21.begin();
  while (it_istd != i_std.end() && it_is21 != i_s21.end()) {
    EXPECT_EQ(*it_istd++, *it_is21++);
  }

  auto it_dstd = d_std.begin();
  auto it_ds21 = d_s21.begin();
  while (it_dstd != d_std.end() && it_ds21 != d_s21.end()) {
    EXPECT_EQ(*it_dstd++, *it_ds21++);
  }
}

TEST(ArrayEmpty, Empty) {
  const size_t size = 0;
  std::array<int, size> i_std;
  std::array<double, size> d_std;
  std::array<std::string, size> s_std;
  s21::array<int, size> i_s21;
  s21::array<double, size> d_s21;
  s21::array<std::string, size> s_s21;

  EXPECT_TRUE(i_std.empty() && i_s21.empty());
  EXPECT_TRUE(d_std.empty() && d_s21.empty());
  EXPECT_TRUE(s_std.empty() && s_s21.empty());
}

TEST(ArrayEmpty, Min) {
  const size_t size = 1;
  std::array<int, size> i_std;
  s21::array<int, size> i_s21;
  FillArrays(i_std, i_s21);
  std::array<double, size> d_std;
  s21::array<double, size> d_s21;
  FillArrays(d_std, d_s21);
  const std::array<std::string, size> s_std({"one"});
  const s21::array<std::string, size> s_s21({"one"});

  EXPECT_FALSE(i_std.empty() && i_s21.empty());
  EXPECT_FALSE(d_std.empty() && d_s21.empty());
  EXPECT_FALSE(s_std.empty() && s_s21.empty());
}

TEST(ArrayEmpty, Normal) {
  const size_t size = 5;
  std::array<int, size> i_std;
  s21::array<int, size> i_s21;
  FillArrays(i_std, i_s21);
  std::array<double, size> d_std;
  s21::array<double, size> d_s21;
  FillArrays(d_std, d_s21);
  const std::array<std::string, size> s_std(
      {"one", "two", "three", "four", "five"});
  const s21::array<std::string, size> s_s21(
      {"one", "two", "three", "four", "five"});

  EXPECT_FALSE(i_std.empty() && i_s21.empty());
  EXPECT_FALSE(d_std.empty() && d_s21.empty());
  EXPECT_FALSE(s_std.empty() && s_s21.empty());
}

TEST(ArrayEmpty, Max) {
  const size_t size = 1000;
  std::array<int, size> i_std;
  s21::array<int, size> i_s21;
  FillArrays(i_std, i_s21);
  std::array<double, size> d_std;
  s21::array<double, size> d_s21;
  FillArrays(d_std, d_s21);

  EXPECT_FALSE(i_std.empty() && i_s21.empty());
  EXPECT_FALSE(d_std.empty() && d_s21.empty());
}

TEST(ArraySize, Empty) {
  const size_t size = 0;
  std::array<int, size> i_std;
  std::array<double, size> d_std;
  std::array<std::string, size> s_std;
  s21::array<int, size> i_s21;
  s21::array<double, size> d_s21;
  s21::array<std::string, size> s_s21;

  EXPECT_EQ(i_std.size(), i_s21.size());
  EXPECT_EQ(d_std.size(), d_s21.size());
  EXPECT_EQ(s_std.size(), s_s21.size());
}

TEST(ArraySize, Min) {
  const size_t size = 1;
  std::array<int, size> i_std;
  s21::array<int, size> i_s21;
  FillArrays(i_std, i_s21);
  std::array<double, size> d_std;
  s21::array<double, size> d_s21;
  FillArrays(d_std, d_s21);
  const std::array<std::string, size> s_std({"one"});
  const s21::array<std::string, size> s_s21({"one"});

  EXPECT_EQ(i_std.size(), i_s21.size());
  EXPECT_EQ(d_std.size(), d_s21.size());
  EXPECT_EQ(s_std.size(), s_s21.size());
}

TEST(ArraySize, Normal) {
  const size_t size = 5;
  std::array<int, size> i_std;
  s21::array<int, size> i_s21;
  FillArrays(i_std, i_s21);
  std::array<double, size> d_std;
  s21::array<double, size> d_s21;
  FillArrays(d_std, d_s21);
  const std::array<std::string, size> s_std(
      {"one", "two", "three", "four", "five"});
  const s21::array<std::string, size> s_s21(
      {"one", "two", "three", "four", "five"});

  EXPECT_EQ(i_std.size(), i_s21.size());
  EXPECT_EQ(d_std.size(), d_s21.size());
  EXPECT_EQ(s_std.size(), s_s21.size());
}

TEST(ArraySize, Max) {
  const size_t size = 1000;
  std::array<int, size> i_std;
  s21::array<int, size> i_s21;
  FillArrays(i_std, i_s21);
  std::array<double, size> d_std;
  s21::array<double, size> d_s21;
  FillArrays(d_std, d_s21);

  EXPECT_EQ(i_std.size(), i_s21.size());
  EXPECT_EQ(d_std.size(), d_s21.size());
}

TEST(ArrayMaxSize, Empty) {
  const size_t size = 0;
  std::array<int, size> i_std;
  std::array<double, size> d_std;
  std::array<std::string, size> s_std;
  s21::array<int, size> i_s21;
  s21::array<double, size> d_s21;
  s21::array<std::string, size> s_s21;

  EXPECT_EQ(i_std.max_size(), i_s21.max_size());
  EXPECT_EQ(d_std.max_size(), d_s21.max_size());
  EXPECT_EQ(s_std.max_size(), s_s21.max_size());
}

TEST(ArrayMaxSize, Min) {
  const size_t size = 1;
  std::array<int, size> i_std;
  s21::array<int, size> i_s21;
  FillArrays(i_std, i_s21);
  std::array<double, size> d_std;
  s21::array<double, size> d_s21;
  FillArrays(d_std, d_s21);
  const std::array<std::string, size> s_std({"one"});
  const s21::array<std::string, size> s_s21({"one"});

  EXPECT_EQ(i_std.max_size(), i_s21.max_size());
  EXPECT_EQ(d_std.max_size(), d_s21.max_size());
  EXPECT_EQ(s_std.max_size(), s_s21.max_size());
}

TEST(ArrayMaxSize, Normal) {
  const size_t size = 5;
  std::array<int, size> i_std;
  s21::array<int, size> i_s21;
  FillArrays(i_std, i_s21);
  std::array<double, size> d_std;
  s21::array<double, size> d_s21;
  FillArrays(d_std, d_s21);
  const std::array<std::string, size> s_std(
      {"one", "two", "three", "four", "five"});
  const s21::array<std::string, size> s_s21(
      {"one", "two", "three", "four", "five"});

  EXPECT_EQ(i_std.max_size(), i_s21.max_size());
  EXPECT_EQ(d_std.max_size(), d_s21.max_size());
  EXPECT_EQ(s_std.max_size(), s_s21.max_size());
}

TEST(ArrayMaxSize, Max) {
  const size_t size = 1000;
  std::array<int, size> i_std;
  s21::array<int, size> i_s21;
  FillArrays(i_std, i_s21);
  std::array<double, size> d_std;
  s21::array<double, size> d_s21;
  FillArrays(d_std, d_s21);

  EXPECT_EQ(i_std.max_size(), i_s21.max_size());
  EXPECT_EQ(d_std.max_size(), d_s21.max_size());
}

TEST(ArraySwap, Empty) {
  const size_t size = 0;

  std::array<int, size> i_std;
  s21::array<int, size> i_s21;

  std::array<double, size> d_std;
  s21::array<double, size> d_s21;

  std::array<std::string, size> s_std;
  s21::array<std::string, size> s_s21;

  std::array<int, size> ci_std;
  s21::array<int, size> ci_s21;
  ci_std.swap(i_std);
  ci_s21.swap(i_s21);

  std::array<double, size> cd_std;
  s21::array<double, size> cd_s21;
  cd_std.swap(d_std);
  cd_s21.swap(d_s21);

  std::array<std::string, size> cs_std;
  s21::array<std::string, size> cs_s21;
  cs_std.swap(s_std);
  cs_s21.swap(s_s21);

  EXPECT_TRUE(ci_std.empty() && ci_s21.empty());
  EXPECT_TRUE(cd_std.empty() && cd_s21.empty());
  EXPECT_TRUE(cs_std.empty() && cs_s21.empty());
}

TEST(ArraySwap, Min) {
  const size_t size = 1;

  std::array<int, size> i_std({1});
  s21::array<int, size> i_s21({1});
  std::array<double, size> d_std({12345.6789});
  s21::array<double, size> d_s21({12345.6789});
  std::array<std::string, size> s_std({"Array"});
  s21::array<std::string, size> s_s21({"Array"});

  std::array<int, size> ci_std;
  s21::array<int, size> ci_s21;
  ci_std.swap(i_std);
  ci_s21.swap(i_s21);

  std::array<double, size> cd_std;
  s21::array<double, size> cd_s21;
  cd_std.swap(d_std);
  cd_s21.swap(d_s21);

  std::array<std::string, size> cs_std;
  s21::array<std::string, size> cs_s21;
  cs_std.swap(s_std);
  cs_s21.swap(s_s21);

  EXPECT_TRUE(ArrayComparison(ci_std, ci_s21));
  EXPECT_TRUE(ArrayComparison(cd_std, cd_s21));
  EXPECT_TRUE(ArrayComparison(cs_std, cs_s21));
}

TEST(ArraySwap, Normal) {
  const size_t size = 10;

  std::array<int, size> i_std;
  s21::array<int, size> i_s21;
  FillArrays(i_std, i_s21);

  std::array<double, size> d_std;
  s21::array<double, size> d_s21;
  FillArrays(d_std, d_s21);

  std::array<std::string, size> s_std = {
      "Array", "containers", "s21",   "Magas", "Letitiai",
      "one",   "two",        "three", "four",  "five"};
  s21::array<std::string, size> s_s21 = {
      "Array", "containers", "s21",   "Magas", "Letitiai",
      "one",   "two",        "three", "four",  "five"};

  std::array<int, size> ci_std;
  s21::array<int, size> ci_s21;
  ci_std.swap(i_std);
  ci_s21.swap(i_s21);

  std::array<double, size> cd_std;
  s21::array<double, size> cd_s21;
  cd_std.swap(d_std);
  cd_s21.swap(d_s21);

  std::array<std::string, size> cs_std;
  s21::array<std::string, size> cs_s21;
  cs_std.swap(s_std);
  cs_s21.swap(s_s21);

  EXPECT_TRUE(ArrayComparison(ci_std, ci_s21));
  EXPECT_TRUE(ArrayComparison(cd_std, cd_s21));
  EXPECT_TRUE(ArrayComparison(cs_std, cs_s21));
}

TEST(ArraySwap, Max) {
  const size_t size = 1000;

  std::array<int, size> i_std;
  s21::array<int, size> i_s21;
  FillArrays(i_std, i_s21);

  std::array<double, size> d_std;
  s21::array<double, size> d_s21;
  FillArrays(d_std, d_s21);

  std::array<std::string, size> s_std = {
      "Array", "containers", "s21",   "Magas", "Letitiai",
      "one",   "two",        "three", "four",  "five"};
  s21::array<std::string, size> s_s21 = {
      "Array", "containers", "s21",   "Magas", "Letitiai",
      "one",   "two",        "three", "four",  "five"};

  std::array<int, size> ci_std;
  s21::array<int, size> ci_s21;
  ci_std.swap(i_std);
  ci_s21.swap(i_s21);

  std::array<double, size> cd_std;
  s21::array<double, size> cd_s21;
  cd_std.swap(d_std);
  cd_s21.swap(d_s21);

  std::array<std::string, size> cs_std;
  s21::array<std::string, size> cs_s21;
  cs_std.swap(s_std);
  cs_s21.swap(s_s21);

  EXPECT_TRUE(ArrayComparison(ci_std, ci_s21));
  EXPECT_TRUE(ArrayComparison(cd_std, cd_s21));
  EXPECT_TRUE(ArrayComparison(cs_std, cs_s21));
}

TEST(ArraySwap, FillToFill) {
  const size_t size = 5;

  std::array<int, size> i_std;
  s21::array<int, size> i_s21;
  FillArrays(i_std, i_s21);

  std::array<double, size> d_std;
  s21::array<double, size> d_s21;
  FillArrays(d_std, d_s21);

  std::array<std::string, size> s_std({"one", "two", "three", "four", "five"});
  s21::array<std::string, size> s_s21({"one", "two", "three", "four", "five"});

  std::array<int, size> ci_std;
  s21::array<int, size> ci_s21;
  FillArrays(ci_std, ci_s21);

  std::array<double, size> cd_std;
  s21::array<double, size> cd_s21;
  FillArrays(cd_std, cd_s21);

  std::array<std::string, size> cs_std(
      {"Array", "containers", "s21", "Magas", "Letitiai"});
  s21::array<std::string, size> cs_s21(
      {"Array", "containers", "s21", "Magas", "Letitiai"});

  ci_std.swap(i_std);
  ci_s21.swap(i_s21);

  cd_std.swap(d_std);
  cd_s21.swap(d_s21);

  cs_std.swap(s_std);
  cs_s21.swap(s_s21);

  EXPECT_TRUE(ArrayComparison(ci_std, ci_s21));
  EXPECT_TRUE(ArrayComparison(cd_std, cd_s21));
  EXPECT_TRUE(ArrayComparison(cs_std, cs_s21));
}

TEST(ArrayFill, Empty) {
  const size_t size = 0;

  std::array<int, size> i_std;
  s21::array<int, size> i_s21;

  std::array<double, size> d_std;
  s21::array<double, size> d_s21;

  std::array<std::string, size> s_std;
  s21::array<std::string, size> s_s21;

  const int ival = 1;
  i_std.fill(ival);
  i_s21.fill(ival);
  const double dval = 1.1;
  d_std.fill(dval);
  d_s21.fill(dval);
  const std::string sval = "one";
  s_std.fill(sval);
  s_s21.fill(sval);

  EXPECT_TRUE(i_std.empty() && i_s21.empty());
  EXPECT_TRUE(d_std.empty() && d_s21.empty());
  EXPECT_TRUE(s_std.empty() && s_s21.empty());
}

TEST(ArrayFill, ValToMinEmpty) {
  const size_t size = 1;

  std::array<int, size> i_std;
  s21::array<int, size> i_s21;

  std::array<double, size> d_std;
  s21::array<double, size> d_s21;

  std::array<std::string, size> s_std;
  s21::array<std::string, size> s_s21;

  const int ival = 1;
  i_std.fill(ival);
  i_s21.fill(ival);
  const double dval = 1.1;
  d_std.fill(dval);
  d_s21.fill(dval);
  const std::string sval = "one";
  s_std.fill(sval);
  s_s21.fill(sval);

  EXPECT_TRUE(ArrayComparison(i_std, i_s21));
  EXPECT_TRUE(ArrayComparison(d_std, d_s21));
  EXPECT_TRUE(ArrayComparison(s_std, s_s21));
}

TEST(ArrayFill, Min) {
  const size_t size = 1;

  std::array<int, size> i_std({1});
  s21::array<int, size> i_s21({1});
  std::array<double, size> d_std({12345.6789});
  s21::array<double, size> d_s21({12345.6789});
  std::array<std::string, size> s_std({"Array"});
  s21::array<std::string, size> s_s21({"Array"});

  const int ival = 1;
  i_std.fill(ival);
  i_s21.fill(ival);
  const double dval = 1.1;
  d_std.fill(dval);
  d_s21.fill(dval);
  const std::string sval = "one";
  s_std.fill(sval);
  s_s21.fill(sval);

  EXPECT_TRUE(ArrayComparison(i_std, i_s21));
  EXPECT_TRUE(ArrayComparison(d_std, d_s21));
  EXPECT_TRUE(ArrayComparison(s_std, s_s21));
}

TEST(ArrayFill, Normal) {
  const size_t size = 10;

  std::array<int, size> i_std;
  s21::array<int, size> i_s21;
  FillArrays(i_std, i_s21);

  std::array<double, size> d_std;
  s21::array<double, size> d_s21;
  FillArrays(d_std, d_s21);

  std::array<std::string, size> s_std = {
      "Array", "containers", "s21",   "Magas", "Letitiai",
      "one",   "two",        "three", "four",  "five"};
  s21::array<std::string, size> s_s21 = {
      "Array", "containers", "s21",   "Magas", "Letitiai",
      "one",   "two",        "three", "four",  "five"};

  const int ival = 1;
  i_std.fill(ival);
  i_s21.fill(ival);
  const double dval = 1.1;
  d_std.fill(dval);
  d_s21.fill(dval);
  const std::string sval = "one";
  s_std.fill(sval);
  s_s21.fill(sval);

  EXPECT_TRUE(ArrayComparison(i_std, i_s21));
  EXPECT_TRUE(ArrayComparison(d_std, d_s21));
  EXPECT_TRUE(ArrayComparison(s_std, s_s21));
}

TEST(ArrayFill, Max) {
  const size_t size = 1000;

  std::array<int, size> i_std;
  s21::array<int, size> i_s21;
  FillArrays(i_std, i_s21);

  std::array<double, size> d_std;
  s21::array<double, size> d_s21;
  FillArrays(d_std, d_s21);

  std::array<std::string, size> s_std = {
      "Array", "containers", "s21",   "Magas", "Letitiai",
      "one",   "two",        "three", "four",  "five"};
  s21::array<std::string, size> s_s21 = {
      "Array", "containers", "s21",   "Magas", "Letitiai",
      "one",   "two",        "three", "four",  "five"};

  const int ival = 1;
  i_std.fill(ival);
  i_s21.fill(ival);
  const double dval = 1.1;
  d_std.fill(dval);
  d_s21.fill(dval);
  const std::string sval = "one";
  s_std.fill(sval);
  s_s21.fill(sval);

  EXPECT_TRUE(ArrayComparison(i_std, i_s21));
  EXPECT_TRUE(ArrayComparison(d_std, d_s21));
  EXPECT_TRUE(ArrayComparison(s_std, s_s21));
}