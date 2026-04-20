/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aisaev <aisaev@student.42heilbronn.de>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/20 09:55:48 by aisaev            #+#    #+#             */
/*   Updated: 2026/04/20 09:55:55 by aisaev           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"
#include <algorithm>
#include <limits>

Span::Span(unsigned int N) : _maxSize(N) {}

Span::Span(const Span& other) : _maxSize(other._maxSize), _data(other._data) {}

Span& Span::operator=(const Span& other)
{
    if (this != &other)
    {
        _maxSize = other._maxSize;
        _data = other._data;
    }
    return *this;
}

Span::~Span() {}

void Span::addNumber(int number)
{
    if (_data.size() >= _maxSize)
        throw FullException();
    _data.push_back(number);
}

int Span::shortestSpan() const
{
    if (_data.size() < 2)
        throw NoSpanException();

    std::vector<int> temp = _data;
    std::sort(temp.begin(), temp.end());

    int minSpan = std::numeric_limits<int>::max();

    for (size_t i = 1; i < temp.size(); ++i)
    {
        int diff = temp[i] - temp[i - 1];
        if (diff < minSpan)
            minSpan = diff;
    }

    return minSpan;
}

int Span::longestSpan() const
{
    if (_data.size() < 2)
        throw NoSpanException();

    int minVal = *std::min_element(_data.begin(), _data.end());
    int maxVal = *std::max_element(_data.begin(), _data.end());

    return maxVal - minVal;
}

/* Exceptions */

const char* Span::FullException::what() const throw()
{
    return "Span is full";
}

const char* Span::NoSpanException::what() const throw()
{
    return "Not enough elements to find span";
}