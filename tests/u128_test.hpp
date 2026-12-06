/**
 * @author nawww83@gmail.com
 * @brief Тесты арифметики 128-битных беззнаковых целых чисел.
 */

#pragma once

#include <cstdint>

namespace tests_u128
{
    void print_u128();

    void string_value_test();

    void testU128ToString();

    void stressTestU128();

    void cmp_operator_test();

    void shift_right_operator_test();

    void shift_left_operator_test();

    void and_operator_test();

    void or_operator_test();

    void xor_operator_test();

    void addition_test();

    void subtraction_test();

    void multiplication_test();

    void mult_ext_test();

    void division_test();

    void reciprocal_test();

    void bit_length_test();

    void sqrt_test();

    void nroot_test();

    void mult_mod_test();

    void modular_inverse_test();

    void quadratic_residue_test();

    void sqrt_mod_test();

    void div_mod_test();

    void numeric_limits_test();

    void random_half_division_test(uint64_t min_value, uint64_t max_value, int num_of_parts, size_t number_of_iterations_per_part);

    void random_full_division_test(uint64_t min_value, uint64_t max_value, int num_of_parts, size_t number_of_iterations_per_part);
}