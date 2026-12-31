#define PROBLEM "https://judge.yosupo.jp/problem/lyndon_factorization"
#define FAST_IO
#include "../../string/lyndon.hpp"
#include "../../template/template.hpp"
int main() {
    STR(s);
    V<i32> a = lyndon_factorization(s);
    REP(i, LEN(a)) {
        cout << a[i] << " \n"[i + 1 == LEN(a)];
    }
}