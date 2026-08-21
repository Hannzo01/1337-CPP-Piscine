#include <iostream>
#include "iter.hpp"

void addOne(int &n) {
    n++;
}

template <typename T>
void printItem(T &x) {
    std::cout << x << " ";
}

int main() {

    int array[] = {0, 1, 2, 3};

    std::cout << "Original: ";
    iter(array, 4, printItem<int>);
    std::cout << std::endl;
    iter(array, 4, addOne);

    std::cout << "Modified: ";
    iter(array, 4, printItem<int>);
    std::cout << std::endl;

    //-----------const-test---------------//
    const int c_array[] = {10, 20, 30, 40};
    std::cout << "Const Array: ";
    iter(c_array, 4, printItem<const int>);
    std::cout << std::endl;
}

