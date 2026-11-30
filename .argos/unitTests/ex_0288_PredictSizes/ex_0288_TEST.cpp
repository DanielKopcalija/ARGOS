extern "C"
{
  #include "../../../Exercises/ex_0288_PredictSizes/ex_0288_PredictSizes.c"
}

#include <gtest/gtest.h>

#include <string>

#include "Common/Utils.h"

TEST(ex_0288, PredictSizes)
{
  testing::internal::CaptureStdout();
  ex_0288_PredictSizes();
  auto actual = testing::internal::GetCapturedStdout();

  // Sizes depend on the platform: the expected values come from the compiler running the tests.
  auto expected = "char letters[8]: " + std::to_string(sizeof(char[8])) + "\n"
                + "int values[10]: " + std::to_string(sizeof(int[10])) + "\n"
                + "double measures[5]: " + std::to_string(sizeof(double[5])) + "\n"
                + "int *p: " + std::to_string(sizeof(int *)) + "\n"
                + "double *q: " + std::to_string(sizeof(double *)) + "\n"
                + "char *words[5]: " + std::to_string(sizeof(char *[5])) + "\n"
                + "int *rows[3]: " + std::to_string(sizeof(int *[3])) + "\n";

  auto msg = std::string("CHECK ex_0288_PredictSizes() output!");

  EXPECT_EQ(expected, actual) << Utils::formatError(msg);
}
