#include "verdant_orbit_ops.h"

extern "C" int amber_prism();
extern "C" void silver_canyon();
extern "C" void bright_lantern();

static void run_ops() {
    leading_zeros();
    reverse_digits();
    swap_values();
    locate_highest_set_bit();
    decode_gray_to_binary();
    compute_pearson_correlation();
    find_circular_max_subarray();
    count_taxicab_circle_points();
    bitonic_array_maximum();
    shift_letters_cumulative();
    average_values();
    test_three_points_collinear();
    decode_utf8_leading_codepoint();
    reflect_point_across_diagonal();
    encode_base16_hex();
    compute_l1_norm();
}

int main() {
    run_ops();
    silver_canyon();
    bright_lantern();
    return amber_prism();
}
