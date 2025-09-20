/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   CounterUint.hpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akyoshid <akyoshid@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/20 08:42:47 by akyoshid          #+#    #+#             */
/*   Updated: 2025/09/20 13:06:16 by akyoshid         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef COUNTERUINT_HPP_
# define COUNTERUINT_HPP_

# include <iostream>

class CounterUint {
 public:
    CounterUint();
    CounterUint(unsigned int value);
    CounterUint(const CounterUint& src);
    CounterUint& operator=(const CounterUint& src);
    ~CounterUint();
    bool operator<(const CounterUint& other) const;
    bool operator>(const CounterUint& other) const;
    bool operator<=(const CounterUint& other) const;
    bool operator>=(const CounterUint& other) const;
    bool operator==(const CounterUint& other) const;
    bool operator!=(const CounterUint& other) const;
    unsigned int getValue() const;
    static unsigned int getCompareCount();
    static void resetCompareCount();
 private:
    unsigned int value_;
    static unsigned int compareCount;
};

bool operator<(unsigned int lhs, const CounterUint& rhs);
bool operator>(unsigned int lhs, const CounterUint& rhs);
bool operator<=(unsigned int lhs, const CounterUint& rhs);
bool operator>=(unsigned int lhs, const CounterUint& rhs);
bool operator==(unsigned int lhs, const CounterUint& rhs);
bool operator!=(unsigned int lhs, const CounterUint& rhs);
std::ostream& operator<<(std::ostream& lhs, const CounterUint& rhs);

#endif
