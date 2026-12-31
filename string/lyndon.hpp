#pragma once
#include <vector>
// 0 = a[0] < a[1] < ... < a[m] = n
template <typename Cont>
std::vector<int> lyndon_factorization(const Cont &s) {
    int n = (int)s.size();
    std::vector<int> a({0});
    int i = 0;
    while (i < n) {
        int j = i + 1;
        int k = i;
        while (j < n && s[k] <= s[j]) {
            k = (s[k] == s[j] ? k + 1 : i);
            ++j;
        }
        int d = j - k;
        do {
            a.push_back(i += d);
        } while (i <= k);
    }
    return a;
}
