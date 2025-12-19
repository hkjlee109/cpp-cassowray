#include <cassowary/variable.hpp>
#include <unordered_map>

namespace cassowary {

struct expression_t 
{
    expression_t();
    expression_t(double constant);
    expression_t(variable_ref_t variable, 
                 double multiplier, 
                 double constant);

    expression_t & operator+=(const expression_t &other);
    expression_t & operator-=(const expression_t &other);
    expression_t & operator*=(double c);
    expression_t operator+(const expression_t &other) const;
    expression_t operator-(const expression_t &other) const;
    expression_t operator*(double c) const;

    std::unordered_map<variable_ref_t, double> terms;
    double constant;
};

} // cassowary
