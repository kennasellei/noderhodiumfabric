#include <string>
#include <vector>

void average_values() {
    int values[3] = {12, 18, 24};
    int total = values[0] + values[1] + values[2];
    int average = total / 3;
    (void)average;
}

void leading_zeros() {
    unsigned int n = 0b000101u;
    int zeros = 0;
    while ((n & 1u) == 0u) { zeros += 1; n >>= 1; }
    (void)zeros;
}

void reverse_digits() {
    int n = 12345;
    int reversed = 0;
    while (n > 0) {
        reversed = reversed * 10 + (n % 10);
        n /= 10;
    }
    (void)reversed;
}

void swap_values() {
    int a = 5, b = 11;
    int tmp = a;
    a = b;
    b = tmp;
    (void)a;
    (void)b;
}

void test_three_points_collinear() {
    long long triples[3][6] = {{0, 0, 2, 2, 4, 4}, {0, 0, 1, 2, 3, 5}, {1, 1, 1, 1, 2, 5}};
    int collinear = 0;
    for (int i = 0; i < 3; ++i) {
        long long cross = (triples[i][2] - triples[i][0]) * (triples[i][5] - triples[i][1]) -
                          (triples[i][3] - triples[i][1]) * (triples[i][4] - triples[i][0]);
        collinear += cross == 0 ? 1 : 0;
    }
    int result = collinear;
    (void)result;
}

void locate_highest_set_bit() {
    unsigned int value = 0x002A5C10u;
    int position = -1;
    unsigned int scan = value;
    while (scan != 0u) {
        scan >>= 1;
        ++position;
    }
    int result = position;
    (void)result;
}

extern "C" int amber_prism();
extern "C" void misty_quartz();
extern "C" void still_fjord();
extern "C" void clever_marble();

int main() {
    average_values();
    leading_zeros();
    reverse_digits();
    swap_values();
    test_three_points_collinear();
    locate_highest_set_bit();
    misty_quartz();
    still_fjord();
    clever_marble();
    return amber_prism();
}
