#include <memory>

namespace cassowary {

class variable_t;
using variable_ref_t = std::shared_ptr<variable_t>;

class variable_t 
{
public:

private:
    float _value; 
};

} // cassowary
