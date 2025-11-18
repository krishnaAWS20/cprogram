#include <iostream>

int main() {
    int x = 5;

    if (x > 10) {
        std::cout << "Greater than 10" << std::endl;
    } else if (x > 10) {   // suspicious copy-paste
        std::cout << "Also greater than 10?" << std::endl;
    }

    return 0;
}
