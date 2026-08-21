#ifndef BITCOINEXCHANGE_HPP
#define BITCOINEXCHANGE_HPP

#include <fstream>
#include <iostream>
#include <string>
#include <exception>
#include <map>
#include <algorithm>
#include <iomanip>


class BitcoinExchange
{
    private:
        std::map<std::string, float> map;
        void valid_date(std::string line);
        float get_float_value(std::string line);
        
    public:
        BitcoinExchange();
        BitcoinExchange(const BitcoinExchange &other);
        BitcoinExchange &operator=(const BitcoinExchange &other);
        ~BitcoinExchange();

        void	split_line(std::string line);
        int     process_line(std::string line);
        void    store_data_inmap();

};

#endif