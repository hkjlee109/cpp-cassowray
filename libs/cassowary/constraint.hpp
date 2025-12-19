#include <cassowary/expression.hpp>
#include <cassowary/relation.hpp>
#include <memory>

namespace cassowary {

class constraint_t;
using constraint_ref_t = std::shared_ptr<constraint_t>;

struct constraint_t 
{
    constraint_t(const expression_t &lhs, relation_t relation, const expression_t &rhs);

    expression_t expression;
    relation_t relation;
};

} // cassowary
