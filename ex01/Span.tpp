/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.tpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aisaev <aisaev@student.42heilbronn.de>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/20 09:56:07 by aisaev            #+#    #+#             */
/*   Updated: 2026/04/20 09:56:10 by aisaev           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SPAN_TPP
#define SPAN_TPP

template <typename Iterator>
void Span::addRange(Iterator begin, Iterator end)
{
    if (std::distance(begin, end) + _data.size() > _maxSize)
        throw FullException();

    _data.insert(_data.end(), begin, end);
}

#endif