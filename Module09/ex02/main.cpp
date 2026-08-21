#include "PmergeMe.hpp"


int main(int argc, char *argv[]) {
    if (argc == 1) {
        std::cerr << "Error" << std::endl;
        return 1;
    }
    PmergeMe p;
    for (int i = 1; i < argc; i++) {
        if (p.parse(argv[i]) != 0) {
            return 1;
        }
    }

    std::cout << "Before: ";
    p.print_element(p.getVector());
    clock_t start_v = clock();
    std::vector<int> sorted_v = p.mergeInsertSort(p.getVector());
    clock_t end_v = clock();

    clock_t start_q = clock();

    std::deque<int> d(p.getVector().begin(), p.getVector().end());
    std::deque<int> sorted_d = p.mergeInsertSort(d);
    clock_t end_q = clock();

    std::cout << "After:  ";
    p.print_element(sorted_v);
    std::cout << std::fixed << std::setprecision(3);
    double duration_v = (double)(end_v - start_v) / CLOCKS_PER_SEC * 1000000; 
    double duration_d = (double)(end_q - start_q) / CLOCKS_PER_SEC * 1000000;
    std::cout << std::setprecision(3) << std::fixed;
    std::cout << "Time to process a range of " << sorted_v.size() << " elements with std::vector : " << duration_v  << "us" << std::endl;
    std::cout << "Time to process a range of " << sorted_d.size() << " elements with std::deque : " << duration_d << "us" << std::endl;
    return 0;
}
