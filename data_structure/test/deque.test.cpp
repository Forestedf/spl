#define PROBLEM "https://judge.yosupo.jp/problem/deque"
#include "../../template/template.hpp"
#include "../../data_structure/simple_deque.hpp"
#include "../../template/fastio.hpp"
int main() {
    Deque<i32> dq;
    i32 q;
    rd.read(q);
    REP(i, q) {
        i32 ty;
        rd.read(ty);
        if (ty == 0) {
            i32 x;
            rd.read(x);
            dq.push_front(x);
        } else if (ty == 1) {
            i32 x;
            rd.read(x);
            dq.push_back(x);
        } else if (ty == 2) {
            dq.pop_front();
        } else if (ty == 3) {
            dq.pop_back();
        } else {
            i32 i;
            rd.read(i);
            wr.writeln(dq[i]);
        }
    }
}
