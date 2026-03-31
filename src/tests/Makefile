CXX = g++
CXXFLAGS_COMMON = -Wall -Wextra -Werror -pedantic --std=c++17 -O2
CXXFLAGS_COVERAGE = -fprofile-arcs -ftest-coverage -fno-inline
INCLUDE_DIRS = -Iheaders
LDFLAGS_COMMON = -lgtest -lgtest_main -pthread -lstdc++ -lm -lgcov
LDFLAGS_COVERAGE = -fprofile-arcs -ftest-coverage
VALGRIND = valgrind
VALGRINDFLAGS = --leak-check=full --error-exitcode=1

MODEL_DIR = $(abspath model)
BUILD_DIR = $(abspath build)
REPORT_DIR = $(BUILD_DIR)/coverage

SRCS = $(wildcard ../model/*.cpp) $(wildcard *.cpp)
OBJS = $(patsubst %.cpp, $(BUILD_DIR)/%.o, $(notdir $(SRCS)))

TARGET = test_runner

all: $(BUILD_DIR) $(REPORT_DIR) $(TARGET) coverage clang

$(BUILD_DIR):
	mkdir -p $(BUILD_DIR)

$(REPORT_DIR):
	mkdir -p $(REPORT_DIR)

$(TARGET): $(OBJS)
	$(CXX) $(OBJS) $(LDFLAGS_COMMON) $(LDFLAGS_COVERAGE) -o $@

$(BUILD_DIR)/%.o: %.cpp | $(BUILD_DIR)
	$(CXX) $(CXXFLAGS_COMMON) $(CXXFLAGS_COVERAGE) $(INCLUDE_DIRS) -c $< -o $@

$(BUILD_DIR)/%.o: ../model/%.cpp | $(BUILD_DIR)
	$(CXX) $(CXXFLAGS_COMMON) $(CXXFLAGS_COVERAGE) $(INCLUDE_DIRS) -c $< -o $@

clean:
	rm -rf $(BUILD_DIR) ./$(TARGET) *.gcov
	rm -rf home

test: $(TARGET)
	./$(TARGET)

coverage: test $(REPORT_DIR)
	gcov -f -b -o $(BUILD_DIR) $(BUILD_DIR)/*.gcda $(BUILD_DIR)/*.gcno
	~/.local/bin/gcovr --gcov-ignore-errors --root . \
	--filter '$(BUILD_DIR)/.*\.cpp$$' --filter '../model/.*\.cpp$$' \
	--html-details -o $(REPORT_DIR)/coverage.html --html-title "Coverage Report"
	xdg-open $(REPORT_DIR)/coverage.html

clean_reports:
	rm -rf $(REPORT_DIR)
	rm -f ./*.gcda ./*.gcno

clang:
	clang-format -i *.cpp ../controller/*.h ../model/*.cpp ../view/*.cpp ../view/*.h
