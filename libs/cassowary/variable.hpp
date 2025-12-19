#include <memory>
#include <string>

namespace cassowary {

class variable_t;
using variable_ref_t = std::shared_ptr<variable_t>;

class variable_t 
{
public:
    enum class type_t 
    {
        external,
        slack
    };

    variable_t(const std::string &name, type_t type = type_t::external);

private:
    std::string _name;
    type_t _type;
};

} // cassowary
