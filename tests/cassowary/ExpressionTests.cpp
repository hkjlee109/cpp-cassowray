#include <gtest/gtest.h>

#include <cassowary/expression.hpp>
#include <memory>

struct ExpressionTests: public testing::Test {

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

TEST_F(ExpressionTests, ShouldBeInitialized1) 
{
    cassowary::expression_t expr = cassowary::expression_t(5);
    TheConstantShouldBe(expr, 5);
}

TEST_F(ExpressionTests, ShouldBeInitialized2) 
{
    cassowary::variable_ref_t x{std::make_shared<cassowary::variable_t>("x")};
    cassowary::expression_t expr = cassowary::expression_t(x, 2, 3);
    TheTermShouldBe(expr, x, 2);
    TheConstantShouldBe(expr, 3);
}

TEST_F(ExpressionTests, ShouldAddTerms) 
{
    cassowary::variable_ref_t x{std::make_shared<cassowary::variable_t>("x")};
    cassowary::variable_ref_t y{std::make_shared<cassowary::variable_t>("y")};

    cassowary::expression_t expr1 = cassowary::expression_t(x, 2, 3);
    cassowary::expression_t expr2 = cassowary::expression_t(y, 4, 5);

    cassowary::expression_t expr = expr1 + expr2 + 1;
    TheTermShouldBe(expr, x, 2);
    TheTermShouldBe(expr, y, 4);
    TheConstantShouldBe(expr, 9);

    expr1 += expr2;
    TheTermShouldBe(expr1, x, 2);
    TheTermShouldBe(expr1, y, 4);
    TheConstantShouldBe(expr1, 8);
}

TEST_F(ExpressionTests, ShouldSubtractTerms) 
{
    cassowary::variable_ref_t x{std::make_shared<cassowary::variable_t>("x")};
    cassowary::variable_ref_t y{std::make_shared<cassowary::variable_t>("y")};

    cassowary::expression_t expr1 = cassowary::expression_t(x, 2, 3);
    cassowary::expression_t expr2 = cassowary::expression_t(y, 4, 5);

    cassowary::expression_t expr = expr1 - expr2 - 1;
    TheTermShouldBe(expr, x, 2);
    TheTermShouldBe(expr, y, -4);
    TheConstantShouldBe(expr, -3);

    expr1 -= expr2;
    TheTermShouldBe(expr1, x, 2);
    TheTermShouldBe(expr1, y, -4);
    TheConstantShouldBe(expr1, -2);
}
