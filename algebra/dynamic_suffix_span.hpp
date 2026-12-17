#pragma once
#include <utility>
#include <vector>
// O(rank * dim) per query
template <typename T>
struct DynamicSuffixSpan {
    int h, d;
    std::vector<int> label;
    std::vector<std::vector<T>> w;
    
    DynamicSuffixSpan(int d) : h(0), d(d), label(d, -1), w(d) {}
    
    // basis <- basis cup {i} - {ret}
    int add(std::vector<T> a) {
        int t = h++;
        for (int p = 0; p < d; ++p) {
            if (a[p] == T()) {
                continue;
            }
            if (label[p] == -1) {
                w[p] = std::move(a);
                label[p] = t;
                return -1;
            }
            if (t > label[p]) {
                std::swap(a, w[p]);
                std::swap(t, label[p]);
            }
            T c = a[p] / w[p][p];
            for (int i = 0; i < d; ++i) {
                a[i] -= c * w[p][i];
            }
        }
        return t;
    }
};
