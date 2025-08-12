CXX = g++
CXX_FLAGS = -Wall -Wextra -Werror -std=c++20 -g
TEST_FLAGS = -fprofile-arcs -ftest-coverage
GTEST_LIBS = -lgtest -lgtest_main -lpthread
GCOV_LIB = -lgcov
LCOV = lcov
GENHTML = genhtml
LCOV_FLAGS = --ignore-errors mismatch,inconsistent

TARGET = $(TEST_DIR)/test_runner

SRC_DIR = lib
TEST_DIR = tests
OBJ_DIR = objects
GCOV_DIR = coverage

SRC = $(SRC_DIR)/s21_containers.h

TEST_SRC = $(wildcard $(TEST_DIR)/*.cc)
TEST_OBJ = $(patsubst $(TEST_DIR)/%.cc, $(OBJ_DIR)/%.o, $(TEST_SRC))

.PHONY: test coverage clean

all: .PHONY

test: clean $(TARGET)
	./$(TARGET)

gcov_report: $(TARGET)
	./$(TARGET)
	@mkdir -p $(GCOV_DIR)
	$(LCOV) $(LCOV_FLAGS)  --rc geninfo_unexecuted_blocks=1 -c -d $(OBJ_DIR) -o $(GCOV_DIR)/coverage.info
	$(LCOV) $(LCOV_FLAGS) --remove $(GCOV_DIR)/coverage.info '*/usr/*' '*/tests/*' -o $(GCOV_DIR)/coverage_filtered.info
	$(GENHTML) $(LCOV_FLAGS) -o $(GCOV_DIR) $(GCOV_DIR)/coverage_filtered.info
	rm -rf $(OBJ_DIR)

$(TARGET): $(TEST_OBJ)
	$(CXX) $^ $(GTEST_LIBS) $(GCOV_LIB) -o $@

$(OBJ_DIR)/%.o: $(TEST_DIR)/%.cc $(SRC)
	@mkdir -p $(OBJ_DIR)
	$(CXX) $(CXX_FLAGS) $(TEST_FLAGS) -c $< -o $@

clean:
	rm -rf $(OBJ_DIR) $(GCOV_DIR) $(TARGET)

mem-check:
	valgrind -s --tool=memcheck --leak-check=yes --leak-check=full ./$(TARGET)

style-check:
	cp ../materials/linters/.clang-format .
	clang-format -n --verbose lib/*.h tests/* lib/binary_tree/*
	rm .clang-format