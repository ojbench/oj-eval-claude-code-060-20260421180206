#include "src.hpp"
#include <iostream>
#include <string>
#include <vector>

void test_int() {
    int num = 114;
    if (expect(num).ge(114).lt(514).Not().toBe(321)) {
        std::cout << "Test 1 Passed" << std::endl;
    } else {
        std::cout << "Test 1 Failed" << std::endl;
    }

    if (expect(num).Not().toBe(1).toBe(2)) {
        std::cout << "Test 2 Passed" << std::endl;
    } else {
        std::cout << "Test 2 Failed" << std::endl;
    }

    if (!expect(1).Not().toBe(1).toBe(2)) {
        std::cout << "Test 3 Passed" << std::endl;
    } else {
        std::cout << "Test 3 Failed" << std::endl;
    }
}

void test_toBeOneOf() {
    int x = 5;
    std::vector<int> v;
    v.push_back(1);
    v.push_back(3);
    v.push_back(5);

    if (expect(x).toBeOneOf(v)) {
        std::cout << "Test 4 Passed" << std::endl;
    } else {
        std::cout << "Test 4 Failed" << std::endl;
    }

    if (!expect(2).toBeOneOf(v)) {
        std::cout << "Test 5 Passed" << std::endl;
    } else {
        std::cout << "Test 5 Failed" << std::endl;
    }

    if (!expect(5).Not().toBeOneOf(v)) {
        std::cout << "Test 6 Passed" << std::endl;
    } else {
        std::cout << "Test 6 Failed" << std::endl;
    }
}

void test_string() {
    std::string s = "hello";
    if (expect(s).toBe("hello")) {
        std::cout << "Test 7 Passed" << std::endl;
    } else {
        std::cout << "Test 7 Failed" << std::endl;
    }

    if (expect(s).Not().toBe("world")) {
        std::cout << "Test 8 Passed" << std::endl;
    } else {
        std::cout << "Test 8 Failed" << std::endl;
    }
}

int main() {
    test_int();
    test_toBeOneOf();
    test_string();
    return 0;
}
