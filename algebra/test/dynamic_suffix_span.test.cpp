#define PROBLEM "https://judge.yosupo.jp/problem/matrix_rank"
#include "../../template/template.hpp"
#include "../../template/fastio.hpp"
#include "../../algebra/dynamic_suffix_span.hpp"
#include "../../number_theory/mod_int.hpp"

int main() {
    using M = ModInt<998244353>;
    i32 n, m;
    rd.read(n, m);
    DynamicSuffixSpan<M> dyn(m);
    i32 rank = 0;
    REP(i, n) {
        V<M> row(m);
        REP(j, m) {
            rd.read(row[j].val);
        }
        ++rank;
        if (dyn.add(row) != -1) {
            --rank;
        }
    }
    wr.writeln(rank);
}
