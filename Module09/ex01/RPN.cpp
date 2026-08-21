#include "RPN.hpp"

RPN::RPN(){}

RPN::RPN(const RPN &other)
{
    *this = other;
}

RPN &RPN::operator=(const RPN &other)
{
    if (this != &other)
    {
        this->stack = other.stack;
    }
    return *this;
}

RPN::~RPN(){}

void RPN::proccess(std::string line)
{
    for (size_t i = 0; i < line.size(); i++)
    {
        if (line[i] == ' ')
            continue;
        else if (isdigit(line[i]))
            stack.push(line[i] - '0');
        else if (line[i] == '-' || line[i] == '+' || line[i] == '*' || line[i] == '/')
        {
            if (stack.size() < 2)
                throw std::runtime_error("Error");
            
            int b = stack.top();
            stack.pop();
            int a = stack.top();
            stack.pop();
            int res;
            
            switch(line[i])
            {
                case('+'):
                    res = a + b;
                    stack.push(res);
                    break;
                case('-'):
                    res = a - b;
                    stack.push(res);
                    break;					
                case('*'):
                    res = a * b;
                    stack.push(res);
                    break;					
                case('/'):
                    if (b == 0)
                        throw std::logic_error("Error");
                    res = a / b;
                    stack.push(res);
                    break;
            }
        }
        else
        {
            throw std::runtime_error("Error");
        }
    }
    
    if (stack.size() != 1)
        throw std::runtime_error("Error");
    std::cout << stack.top() << std::endl;
}