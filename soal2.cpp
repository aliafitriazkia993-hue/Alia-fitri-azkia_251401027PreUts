#include <iostream>
#include <cmath>
#include <string>

int main() {
    int input_number;
    std::cout << "INPUT : ";
    std::cin >> input_number;

    long long square = static_cast<long long>(input_number) * input_number;
    long long temp_square = square;
    int sum_of_digits = 0;

    while (temp_square > 0) {
        sum_of_digits += temp_square % 10;
        temp_square /= 10;
    }

    if (sum_of_digits == input_number) {
        std::cout << "OUTPUT: ANGKA NEON" << std::endl;
    } else {
        std::cout << "OUTPUT: BUKAN ANGKA NEON" << std::endl;
    }

    return 0;
}