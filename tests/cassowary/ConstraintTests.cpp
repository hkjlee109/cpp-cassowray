#include <gtest/gtest.h>

#include <cassowary/constraint.hpp>

struct ConstraintTests: public testing::Test {

    virtual void SetUp() override 
    {
        return;
    }

    virtual void TearDown() override 
    {
        return;
    }

    void TheConstantShouldBe(const cassowary::expression_t &expression, 
                             double expected)
    {
        EXPECT_DOUBLE_EQ(expected, expression.constant);
    }

    void TheTermShouldBe(const cassowary::expression_t &expression, 
                         cassowary::variable_ref_t expected_variable,
                         double expected_multiplier)
    {
        auto it = expression.terms.find(expected_variable);
        ASSERT_NE(it, expression.terms.end()) << "Expected variable not found in expression";

        EXPECT_DOUBLE_EQ(it->second, expected_multiplier);
    }
};

TEST_F(ConstraintTests, ShouldBeInitialized) 
{
    cassowary::variable_ref_t x{std::make_shared<cassowary::variable_t>("x")};
    cassowary::variable_ref_t y{std::make_shared<cassowary::variable_t>("y")};
    cassowary::expression_t expr_1 = cassowary::expression_t(x, 2, 3);
    cassowary::expression_t expr_2 = cassowary::expression_t(y, 4, 5);

    cassowary::constraint_t constr_1 = cassowary::constraint_t(expr_1, cassowary::relation_t::equal, expr_2);   
    cassowary::constraint_t constr_2 = cassowary::constraint_t(expr_1, cassowary::relation_t::less_than_or_equal, 5);
    cassowary::constraint_t constr_3 = cassowary::constraint_t(10, cassowary::relation_t::less_than_or_equal, expr_2);   
}
