#include <iostream>

void algo(long long num) {
    if (num == 1) {
        std::cout << num << '\n';
        return;
    }

    if (num % 2 == 0) {
        std::cout << num << " ";
        long long newNum = num / 2;
        algo(newNum);
    } else {
        std::cout << num << " ";
        long long newNum = (num * 3) + 1;
        algo(newNum);
    }
}

int main() {
    long long num;
    std::cin >> num;

    algo(num);

    return 0;
}
