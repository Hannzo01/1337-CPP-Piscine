#include <iostream>
#include "Array.hpp"

class Test {
    int _n;
public:
    Test() : _n(0) {} 
    Test(int n) : _n(n) {} 
    int get() const { return _n; }};

int main() {
    try {
        std::cout << "--- TEST 1: Array of int ---" << std::endl;
        Array<int> numbers(5);
        
        for (unsigned int i = 0; i < numbers.size(); i++) {
            numbers[i] = i * 10;
        }
        for (unsigned int i = 0; i < numbers.size(); i++) {
            std::cout << numbers[i] << " ";
        }
        std::cout << std::endl;


        std::cout << "\n--- TEST 2: (Deep Copy) ---" << std::endl;
        Array<int> copy = numbers;
        
        numbers[0] = 999; // Modifying the original--> check if both points on the same place

        std::cout << "Original[0] : " << numbers[0] << std::endl;
        std::cout << "Copy[0]     : " << copy[0] << " (Should remain 0)" << std::endl;

        if (copy[0] != numbers[0])
            std::cout << "-> OK: Arrays are independent." << std::endl;
        else
            std::cerr << "-> KO: Shallow Copy detected!" << std::endl;


        std::cout << "\n--- TEST 3: Exception (Out of Bounds) ---" << std::endl;
        std::cout << "Attempting to access index 10 (size 5)..." << std::endl;
        
        numbers[10] = 42; 
        std::cerr << "-> KO: No exception thrown!" << std::endl;
    }
    catch (const std::exception& e) {
        std::cout << "-> OK: Exception caught: " << e.what() << std::endl;
    }

    try {
        std::cout << "\n--- TEST 4: Empty Array ---" << std::endl;
        Array<int> empty;
        std::cout << "Empty size: " << empty.size() << std::endl;
        empty[0] = 1;
    }
    catch (const std::exception& e) {
        std::cout << "-> OK: Exception on empty array." << std::endl;
    }

    std::cout << "\n--- TEST 5: Complex Type ---" << std::endl;
    Array<Test> tests(3);
    std::cout << "-> OK: Array<Test> created successfully." << std::endl;
    for (unsigned int i = 0; i < tests.size(); i++)
    {
        tests[i] = i;
    }
    for (unsigned int i = 0; i < tests.size(); i++)
    {
        std::cout << tests[i].get() << " ";
    }
    std::cout << "\n--- TEST 6: Const Array (Read-Only) ---" << std::endl;
    Array<int> temp(2);
    temp[0] = 123;
    
    const Array<int> constArr = temp; 
        std::cout << "Read from const: " << constArr[0] << std::endl;

   // constArr[0] = 456; //compile error bcz we cannot ,modify a const value
    return 0;
}