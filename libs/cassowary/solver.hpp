#include <cassowary/constraint.hpp>

namespace cassowary {

class solver_t 
{
public:
    solver_t();

    void add_constraint(const constraint_t &constraint);

private:
};

} // cassowary
