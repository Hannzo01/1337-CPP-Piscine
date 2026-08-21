#ifndef SPAN_HPP
#define SPAN_HPP

#include <vector>
#include <algorithm>
#include <iostream>
#include <limits>
#include <stdexcept>
class Span
{
	private:
		unsigned int _capacity;
		std::vector<int> v;
		
		public:
	//==ORTHODOX CANONICAL FORM==//
		Span();
		Span(unsigned int N);
		Span(const Span& other);
		Span& operator=(const Span& other);
		~Span();

	//==METHOD==//
		void	addNumber(int n);
		template <typename T>
		void addNumber(T begin, T end)
		{
			unsigned int distance = std::distance(begin, end);
			if (v.size() + distance > _capacity)
				throw std::out_of_range("Span would exceed capacity");
			v.insert(v.end(), begin, end);
		}
		unsigned int shortestSpan();
		unsigned int longestSpan();
};



#endif