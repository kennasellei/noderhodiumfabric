#include "verdant_orbit_ops.h"

extern "C" int amber_prism();
extern "C" void silver_canyon();
extern "C" void bright_lantern();

static void run_ops() {
    average_values();
    leading_zeros();
    reverse_digits();
    swap_values();
    test_three_points_collinear();
    locate_highest_set_bit();
    decode_gray_to_binary();
    compute_pearson_correlation();
    decode_utf8_leading_codepoint();
    find_circular_max_subarray();
    count_taxicab_circle_points();
    reflect_point_across_diagonal();
    bitonic_array_maximum();
    shift_letters_cumulative();
}

int main() {
    run_ops();
    silver_canyon();
    bright_lantern();
    return amber_prism();
}
