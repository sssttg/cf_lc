#include <iostream>

int main(void) {
    int t = 0;
    std::cin >> t;
    for (int i = 0; i < t; i++){
        int r, b, k;
        int cb = 0;
        std::cin >> r >> b >> k;
        cb += r/k;
        cb += b/k;
        r %= k;
        b %= k;
        int sum = r + b;
        if (sum >= k) {
            cb += 1;
            sum -= k;
        }
        if (sum > 0) {
            cb += 1;
        }
        std::cout << cb << "\n";
    }
    return 0;
}