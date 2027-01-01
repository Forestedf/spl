#pragma once
#include <utility>
#include <vector>
// memory-efficient simple deque
template <typename T>
class Deque {
    std::vector<T> a;
    int l, n;

    int pos(int i) const {
        return (unsigned(l) + unsigned(i)) & (a.size() - 1);
    }
    void re() {
        std::vector<T> b(n ? 2 * n : 1);
        for (int i = 0; i < n; ++i) {
            b[i] = std::move(a[pos(i)]);
        }
        a.swap(b);
        l = 0;
    }

public:
    Deque() : a(), l(0), n(0) {}

    int size() const { return n; }
    bool empty() const { return n == 0; }
    T &operator[](int i) { return a[pos(i)]; }
    const T &operator[](int i) const { return a[pos(i)]; }
    T &front() { return (*this)[0]; }
    const T &front() const { return (*this)[0]; }
    T &back() { return (*this)[n - 1]; }
    const T &back() const { return (*this)[n - 1]; }

    void push_back(T x) {
        if (n == (int)a.size()) re();
        a[pos(n++)] = std::move(x);
    }
    void push_front(T x) {
        if (n == (int)a.size()) re();
        l = pos(-1);
        a[l] = std::move(x);
        ++n;
    }
    void pop_back() {
        --n;
    }
    void pop_front() {
        l = pos(1);
        --n;
    }
};
