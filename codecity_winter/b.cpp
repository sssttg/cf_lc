#include <iostream>
#include <string>

bool check(const std::string& s, int j) {
    if (j < 0 || j + 2 >= (int)s.size()) {
        return false;
    }
    return (s[j] == 'r' && s[j + 1] == 'b' && s[j + 2] == 'r') || (s[j] == 'b' && s[j + 1] == 'r' && s[j + 2] == 'b');
}
int main(void) {
    int t = 0;
    std::cin >> t;
    for (int i = 0; i < t; i++) {
        std::string s;
        int q, cnt = 0;
        std::cin >> s >> q;
        for (int j = 0; j + 2 < (int)s.size(); j++) {
            if (check(s, j)) {
                cnt += 1;
            }
        }
        std::cout << cnt;
        for (int j = 0; j < q; j++) {
            int p;
            char c;
            std::cin >> p >> c;
            p -= 1;
            s[p] = c;
            for (int k = p - 2; k <= p; k++) {
                if (check(s, k)) {
                    cnt += 1;
                }
            }
            std::cout << ' ' << cnt;
        }
        std::cout << '\n';
    }
    return 0;
}