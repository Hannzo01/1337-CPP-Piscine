#ifndef PMERGEME_HPP
#define PMERGEME_HPP

#include <iostream>
#include <vector>
#include <algorithm>
#include <ctime>
#include <string>
#include <deque>
#include <cstdlib>
#include <cctype>
#include <iomanip>

class PmergeMe
{
    private:
        std::vector<int> v;

    public:
        PmergeMe();
        PmergeMe(const PmergeMe &other);
        PmergeMe &operator=(const PmergeMe &other);
        ~PmergeMe();

        bool isValidNumber(const std::string& str);
        int parse(std::string str);
        void print_element(const std::vector<int>& vec) const;
        std::vector<int> mergeInsertSort(std::vector<int> vc);
        std::deque<int> mergeInsertSort(std::deque<int> dq);
        int jacobsthal(int n);
        const std::vector<int>& getVector() const;
};

#endif