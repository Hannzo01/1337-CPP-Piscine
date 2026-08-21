#include "PmergeMe.hpp"


PmergeMe::PmergeMe() {}
PmergeMe::~PmergeMe() {}
PmergeMe::PmergeMe(const PmergeMe &other) { *this = other; }
PmergeMe &PmergeMe::operator=(const PmergeMe &other) {
    if (this != &other) {
        this->v = other.v;
    }
    return *this;
}

const std::vector<int>& PmergeMe::getVector() const 
{
    return v;
}


bool PmergeMe::isValidNumber(const std::string& str) 
{
    if (str.empty())
        return false;
    for (size_t i = 0; i < str.length(); i++) {
        if (!std::isdigit(str[i])) 
            return false;
    }
    return true;
}

int PmergeMe::parse(std::string str)
{
    if (!isValidNumber(str)) 
    {
        std::cerr << "Error" << std::endl;
        return 1;
    }
    int num = std::atoi(str.c_str());
    if (num < 0) 
    {
        std::cerr << "Error" << std::endl;
        return 1;
    }
    if (std::find(v.begin(), v.end(), num) != v.end()) {
        std::cerr << "Error" << std::endl;
        return 1;
    }
    v.push_back(num);
    return 0;
}

void    PmergeMe::print_element(const std::vector<int>& vec) const
{
    for (size_t i = 0; i < vec.size(); i++) {
        std::cout << vec[i] << " ";
    }
    std::cout << std::endl;
}

int PmergeMe::jacobsthal(int n)
{
    if (n == 0) return 0;
    if (n == 1) return 1;
    return jacobsthal(n - 1) + 2 * (jacobsthal(n - 2));
}


std::deque<int> PmergeMe::mergeInsertSort(std::deque<int> dq)
{
    if (dq.size() <= 1)
        return dq;
    std::deque<std::pair<int, int> > pairs;
    int straggler = 0;
    bool has_straggler = false;
    
    for (size_t i = 0; i < dq.size(); i+= 2)
    {
        if (i + 1 < dq.size())
        {
            std::pair<int, int> p(dq[i], dq[i+1]);
            pairs.push_back(p);
        }
        else
        {
            has_straggler = true;
            straggler = dq[i];
        }
    }

    for (size_t i = 0; i < pairs.size() ; i++)
    {
        if (pairs[i].first < pairs[i].second)
            std::swap(pairs[i].first, pairs[i].second);
    }

    for (size_t i = 0; i < pairs.size(); i++)
    {
        for (size_t j = i; j < pairs.size(); j++)
        {
            if (pairs[i].first > pairs[j].first )
                std::swap(pairs[i], pairs[j]);
        }
    }

    std::deque<int> winners;
    for (size_t i = 0; i < pairs.size(); i++)
        winners.push_back(pairs[i].first);

    std::deque<int> losers;
    for (size_t i = 0; i < pairs.size(); i++)
        losers.push_back(pairs[i].second);

    winners.push_front(losers[0]);

    std::deque<int> jacob_arr;
    for (int k = 3; jacobsthal(k) < (int)losers.size(); k++)
    {
        jacob_arr.push_back(jacobsthal(k));
    }

    int small_edge = 0;
    for (size_t i = 0; i < jacob_arr.size(); i++)
    {
        int big_edge = jacob_arr[i];

        for (int offset = big_edge; offset > small_edge; offset--)
        {
            if (offset < (int)losers.size())
            {
                std::deque<int>::iterator insert_pos = std::lower_bound(winners.begin(), winners.end(), losers[offset]);
                winners.insert(insert_pos, losers[offset]);
            }
        }
        small_edge = big_edge;
    }

    for (int i = losers.size() - 1; i > small_edge; i--)
    {
        std::deque<int>::iterator insert_pos = lower_bound(winners.begin(), winners.end(), losers[i]);
        winners.insert(insert_pos, losers[i]);
    }

    if (has_straggler)
    {
        std::deque<int>::iterator it = std::lower_bound(winners.begin(), winners.end(), straggler);
        winners.insert(it, straggler);
    }

    return winners;
}


std::vector<int> PmergeMe::mergeInsertSort(std::vector<int> vc)
{
    if (vc.size() <= 1)
        return vc;
    std::vector<std::pair<int,int> > pairs;
    int straggler = 0;
    bool has_straggler = false;

    for (size_t i = 0; i < vc.size(); i += 2) {
        if (i + 1 < vc.size()) {
            std::pair<int, int> p(vc[i], vc[i+1]);
            pairs.push_back(p);
        }
        else 
        {
            straggler = vc[i];
            has_straggler = true;
        }
    }

    for (size_t i = 0; i < pairs.size(); i++) {
        if (pairs[i].first < pairs[i].second)
            std::swap(pairs[i].first, pairs[i].second);
    }

    for (size_t i = 0; i < pairs.size(); i++) {
        for (size_t j = i; j < pairs.size(); j++) {
            if (pairs[i].first > pairs[j].first)
                std::swap(pairs[i], pairs[j]);
        }
    }

    std::vector<int> winners;
    for (size_t i = 0; i < pairs.size(); i++)
        winners.push_back(pairs[i].first);

    std::vector<int> losers;
    for (size_t i = 0; i < pairs.size(); i++)
        losers.push_back(pairs[i].second);

    winners.insert(winners.begin(), losers[0]);

    std::vector<int> jacob_arr;
    for (int k = 3; jacobsthal(k) < (int)losers.size(); k++)
    {
        jacob_arr.push_back(jacobsthal(k));
    }

    int small_edge = 0;
    for (size_t i = 0; i < jacob_arr.size(); i++)
    {
        int big_edge = jacob_arr[i];

        for (int offset = big_edge; offset > small_edge; offset--)
        {
            if (offset < (int)losers.size())
            {
                std::vector<int>::iterator insert_pos = std::lower_bound(winners.begin(), winners.end(), losers[offset]);
                winners.insert(insert_pos, losers[offset]);
            }
        }
        small_edge = big_edge;
    }

    for (int i = losers.size() - 1; i > small_edge; i--)
    {
        std::vector<int>::iterator insert_pos = lower_bound(winners.begin(), winners.end(), losers[i]);
        winners.insert(insert_pos, losers[i]);
    }

    if (has_straggler)
    {
        std::vector<int>::iterator it = std::lower_bound(winners.begin(), winners.end(), straggler);
        winners.insert(it, straggler);
    }

    return winners;
}
