/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kemzouri <kemzouri@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/08 21:47:32 by kemzouri          #+#    #+#             */
/*   Updated: 2025/11/16 14:25:58 by kemzouri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

const int Fixed::_fract_bits = 8;

Fixed::Fixed() : _fixed_point(0){
    std::cout << "Default constructor called" << std::endl;
}

Fixed::Fixed(const Fixed& other)
{
    std::cout << "Copy constructor called" << std::endl;
    *this = other;
}

Fixed& Fixed::operator=(const Fixed& other)
{
    std::cout << "Copy assignment operator called" << std::endl;
    if (this == &other)
        return *this;
    _fixed_point = other.getRawBits();
    return *this;
}

Fixed::~Fixed()
{
    std::cout << "Destructor called" << std::endl;
}

void Fixed::setRawBits( int const raw )
{
    _fixed_point = raw;
}

int Fixed::getRawBits( void ) const
{
    return _fixed_point;
}

Fixed::Fixed(const int x)
{
    std::cout << "Int constructor called" << std::endl;
    _fixed_point = x << _fract_bits;
}

Fixed::Fixed(const float y)
{
    std::cout << "Float constructor called" << std::endl;   
    _fixed_point = roundf(y * 256);
}

int Fixed::toInt( void ) const
{
    return (_fixed_point / 256);
}

float Fixed::toFloat( void ) const
{
    return (float(_fixed_point) / float(256));
}

std::ostream& operator<<(std::ostream& os, const Fixed& a)
{
    os << a.toFloat();
    return os;
}
