#include "variable.hpp"

namespace cassowary {

variable_t::variable_t(const std::string &name, type_t type) 
    : _name{name},
      _type{type}
{
}

} // cassowary
