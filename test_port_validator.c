#include <stddef.h>

#include "port_validator.h"
#include "unity/src/unity.h"

void setUp(void)
{
}

void tearDown(void)
{
}

void test_port_number_lower_boundary(void)
{
    TEST_ASSERT_TRUE(is_valid_port_number("1"));
}

void test_port_number_upper_boundary(void)
{
    TEST_ASSERT_TRUE(is_valid_port_number("65535"));
}

void test_port_number_normal_value(void)
{
    TEST_ASSERT_TRUE(is_valid_port_number("10000"));
}

void test_port_number_zero_is_invalid(void)
{
    TEST_ASSERT_FALSE(is_valid_port_number("0"));
}

void test_port_number_above_upper_boundary_is_invalid(void)
{
    TEST_ASSERT_FALSE(is_valid_port_number("65536"));
}

void test_port_number_empty_string_is_invalid(void)
{
    TEST_ASSERT_FALSE(is_valid_port_number(""));
}

void test_port_number_null_pointer_is_invalid(void)
{
    TEST_ASSERT_FALSE(is_valid_port_number(NULL));
}

void test_port_number_uppercase_letter_is_invalid(void)
{
    TEST_ASSERT_FALSE(is_valid_port_number("44A3"));
}

void test_port_number_lowercase_letter_is_invalid(void)
{
    TEST_ASSERT_FALSE(is_valid_port_number("44a3"));
}

void test_port_number_symbol_is_invalid(void)
{
    TEST_ASSERT_FALSE(is_valid_port_number("44#3"));
}

void test_port_number_large_numeric_value_is_invalid(void)
{
    TEST_ASSERT_FALSE(is_valid_port_number("4294967297"));
}

void test_minimum_valid_port_plus_one(void)
{
    TEST_ASSERT_TRUE(is_valid_port_number("2"));
}

void test_maximum_valid_port_minus_one(void)
{
    TEST_ASSERT_TRUE(is_valid_port_number("65534"));
}

void test_zeros_on_the_top_valid(void)
{
    TEST_ASSERT_TRUE(is_valid_port_number("00080"));
}

void test_port_number_with_leading_space_is_invalid(void)
{
    TEST_ASSERT_FALSE(is_valid_port_number(" 80"));
}

void test_port_number_with_trailing_space_is_invalid(void)
{
    TEST_ASSERT_FALSE(is_valid_port_number("80 "));
}

void test_full_width_digits_are_invalid(void)
{
    TEST_ASSERT_FALSE(is_valid_port_number("‚W‚O"));
}

int main(void)
{
    UNITY_BEGIN();

    RUN_TEST(test_port_number_lower_boundary);
    RUN_TEST(test_port_number_upper_boundary);
    RUN_TEST(test_port_number_normal_value);
    RUN_TEST(test_port_number_zero_is_invalid);
    RUN_TEST(test_port_number_above_upper_boundary_is_invalid);
    RUN_TEST(test_port_number_empty_string_is_invalid);
    RUN_TEST(test_port_number_null_pointer_is_invalid);
    RUN_TEST(test_port_number_uppercase_letter_is_invalid);
    RUN_TEST(test_port_number_lowercase_letter_is_invalid);
    RUN_TEST(test_port_number_symbol_is_invalid);
    RUN_TEST(test_port_number_large_numeric_value_is_invalid);
    RUN_TEST(test_minimum_valid_port_plus_one);
    RUN_TEST(test_maximum_valid_port_minus_one);
    RUN_TEST(test_zeros_on_the_top_valid);
    RUN_TEST(test_port_number_with_leading_space_is_invalid);
    RUN_TEST(test_port_number_with_trailing_space_is_invalid);
    RUN_TEST(test_full_width_digits_are_invalid);

    return UNITY_END();
}
