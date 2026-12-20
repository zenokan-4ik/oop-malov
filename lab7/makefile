CXX = g++
CXXFLAGS = -std=c++20 -I. -Isrc
TARGET = sort.exe
TESTS = tests.exe

SOURCES = Sort.cpp

MAIN_SOURCES = $(SOURCES) main.cpp
TEST_SOURCES = $(SOURCES) tests.cpp

all: $(TARGET)

$(TARGET): $(MAIN_SOURCES)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(MAIN_SOURCES)

test: $(TESTS)
	./$(TESTS)

$(TESTS): $(TEST_SOURCES)
	$(CXX) $(CXXFLAGS) -o $(TESTS) $(TEST_SOURCES)

clean:
	rm -f $(TARGET) $(TESTS)