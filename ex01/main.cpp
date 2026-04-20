/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aisaev <aisaev@student.42heilbronn.de>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/20 09:56:29 by aisaev            #+#    #+#             */
/*   Updated: 2026/04/20 09:56:32 by aisaev           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"
#include <iostream>
#include <vector>
#include <cstdlib>

int main()
{
    try
    {
        Span sp(5);

        sp.addNumber(6);
        sp.addNumber(3);
        sp.addNumber(17);
        sp.addNumber(9);
        sp.addNumber(11);

        std::cout << sp.shortestSpan() << std::endl; // 2
        std::cout << sp.longestSpan() << std::endl;  // 14

        // Large test
        Span big(10000);
        std::vector<int> v;

        for (int i = 0; i < 10000; ++i)
            v.push_back(rand());

        big.addRange(v.begin(), v.end());

        std::cout << "Big shortest: " << big.shortestSpan() << std::endl;
        std::cout << "Big longest: " << big.longestSpan() << std::endl;
    }
    catch (std::exception& e)
    {
        std::cout << e.what() << std::endl;
    }
}