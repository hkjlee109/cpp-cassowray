#include <gtest/gtest.h>

#include <cassowary/variable.hpp>

struct VariableTests: public testing::Test {

  virtual void SetUp() override {
    return;
  }

  virtual void TearDown() override {
    return;
  }
};

TEST_F(VariableTests, ShouldBeInitialized) {
    cassowary::variable_ref_t x{std::make_shared<cassowary::variable_t>("x")};
}
