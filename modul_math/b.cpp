#include <iostream>
#include <cmath>

int main(void) {
    const int p = std::pow(10, 9) + 7;
    int a;
    int b;
    std::cin >> a >> b;
    std::cout << (a-b+p) % p; 
    return 0;
}