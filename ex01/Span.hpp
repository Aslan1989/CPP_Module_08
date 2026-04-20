/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   span.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aisaev <aisaev@student.42heilbronn.de>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/20 09:55:08 by aisaev            #+#    #+#             */
/*   Updated: 2026/04/20 09:55:13 by aisaev           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SPAN_HPP
#define SPAN_HPP

#include <vector>
#include <exception>

class Span
{
private:
    unsigned int _maxSize;
    std::vector<int> _data;

public:
    Span(unsigned int N);
    Span(const Span& other);
    Span& operator=(const Span& other);
    ~Span();

    void addNumber(int number);

    template <typename Iterator>
    void addRange(Iterator begin, Iterator end);

    int shortestSpan() const;
    int longestSpan() const;

    // Exceptions
    class FullException : public std::exception {
        const char* what() const throw();
    };

    class NoSpanException : public std::exception {
        const char* what() const throw();
    };
};

#include "Span.tpp"

#endif