#include "expression.hpp"

namespace cassowary {

expression_t::expression_t()
    : constant{0}
{
}

expression_t::expression_t(double _constant)
    : constant{_constant}
{
}

expression_t::expression_t(variable_ref_t variable, 
                           double multiplier, 
                           double _constant)
    : constant{_constant}
{
    if(variable)
    {
        terms[variable] = multiplier;
    }
}

expression_t & expression_t::operator+=(const expression_t &other)
{
    for(auto &term : other.terms)
    {
        terms[term.first] += term.second;
    }

    constant += other.constant;
    return *this;
}

expression_t & expression_t::operator-=(const expression_t &other)
{
    for(auto &term : other.terms)
    {
        terms[term.first] -= term.second;
    }

    constant -= other.constant;
    return *this;
}

expression_t & expression_t::operator*=(double c)
{
    for(auto &term : terms)
    {
        terms[term.first] = term.second * c;
    }

    constant *= c;
    return *this;
}

expression_t expression_t::operator+(const expression_t &other) const
{
    expression_t expression = *this;
    expression += other;
    return expression;
}

expression_t expression_t::operator-(const expression_t &other) const
{
    expression_t expression = *this;
    for(auto &term : other.terms)
    {
        expression.terms[term.first] -= term.second;
    }

    expression.constant -= other.constant;
    return expression;
}

expression_t expression_t::operator*(double c) const
{
    expression_t expression;
    for(auto &term : terms)
    {
        expression.terms[term.first] = term.second * c;
    }

    expression.constant = constant * c;
    return expression;
}

} // cassowary
