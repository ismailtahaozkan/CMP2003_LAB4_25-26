#define CATCH_CONFIG_MAIN
#include "catch_amalgamated.hpp"
#include <iostream>
#include "MainProgram.cpp"  // student code

// ===========================
// Basic functional tests
// ===========================
TEST_CASE("Linear Search finds existing elements") {
    ArrayListType<int> list(5);
    for (int i = 0; i < 5; i++) list.insertEnd(i * 10);  // 0,10,20,30,40
    REQUIRE(linearSearch(list, 30) == 3);
    REQUIRE(linearSearch(list, 0) == 0);
    REQUIRE(linearSearch(list, 40) == 4);
}

TEST_CASE("Linear Search returns -1 for missing key") {
    ArrayListType<int> list(5);
    for (int i = 0; i < 5; i++) list.insertEnd(i * 2);
    REQUIRE(linearSearch(list, 99) == -1);
}

TEST_CASE("Binary Search works on sorted data") {
    ArrayListType<int> sorted(10);
    for (int i = 0; i < 10; i++) sorted.insertEnd(i * 5);
    REQUIRE(binarySearch(sorted, 0) == 0);
    REQUIRE(binarySearch(sorted, 25) == 5);
    REQUIRE(binarySearch(sorted, 45) == 9);
    REQUIRE(binarySearch(sorted, 100) == -1);
}

TEST_CASE("Bad Search finds elements (despite inefficiency)") {
    ArrayListType<int> list(4);
    for (int i = 0; i < 4; i++) list.insertEnd(i + 1);  // [1,2,3,4]
    REQUIRE(badSearch(list, 1) == 0);
    REQUIRE(badSearch(list, 3) == 2);
    REQUIRE(badSearch(list, 99) == -1);
}
