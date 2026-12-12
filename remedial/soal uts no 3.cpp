#include <iostream>

int fpb(int a, int b) {
    while (b != 0) {
        int sisa = a % b;
        a = b;
        b = sisa;
    }
    return a;
}

long long kpk(int a, int b) {
    return static_cast<long long>(a / fpb(a, b)) * b;
}

int main() {
    int a, b;

    if (!(std::cin >> a >> b) || a < 1 || a > 1000 || b < 1 || b > 1000) {
        std::cout << "Input tidak valid\n";
        return 0;
    }

    std::cout << "FPB : " << fpb(a, b) << '\n';
    std::cout << "KPK : " << kpk(a, b) << '\n';

    return 0;
}
