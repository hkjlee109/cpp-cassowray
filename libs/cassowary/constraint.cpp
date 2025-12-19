#include "constraint.hpp"

namespace cassowary {

constraint_t::constraint_t(const expression_t &lhs, relation_t _relation, const expression_t &rhs)
    : relation{_relation}
{
    switch(relation)
    {
        case cassowary::relation_t::equal:
            expression = lhs + (rhs * -1);
            break;
        case cassowary::relation_t::less_than_or_equal:
            expression = rhs - lhs;
            break;
        case cassowary::relation_t::greater_than_or_equal:
            expression = rhs - lhs;
            break;
    }
}

} // cassowary
