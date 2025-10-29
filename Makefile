CXX = g++
CXXFLAGS = -Wall --std=c++17

# Default: compile student program
all: MainProgram

MainProgram: MainProgram.cpp
	$(CXX) $(CXXFLAGS) -o MainProgram MainProgram.cpp

# Run Catch2 tests
test: test_lab04_search.cpp
	$(CXX) $(CXXFLAGS) -DCATCH_TESTING -o lab04_tests test_lab04_search.cpp catch_amalgamated.cpp
	./lab04_tests

clean:
	rm -f MainProgram lab04_tests *.o

