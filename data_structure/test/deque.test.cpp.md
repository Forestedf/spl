---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: data_structure/simple_deque.hpp
    title: data_structure/simple_deque.hpp
  - icon: ':heavy_check_mark:'
    path: template/fastio.hpp
    title: template/fastio.hpp
  - icon: ':heavy_check_mark:'
    path: template/template.hpp
    title: template/template.hpp
  _extendedRequiredBy: []
  _extendedVerifiedWith: []
  _isVerificationFailed: false
  _pathExtension: cpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    '*NOT_SPECIAL_COMMENTS*': ''
    PROBLEM: https://judge.yosupo.jp/problem/deque
    links:
    - https://judge.yosupo.jp/problem/deque
  bundledCode: "#line 1 \"data_structure/test/deque.test.cpp\"\n#define PROBLEM \"\
    https://judge.yosupo.jp/problem/deque\"\n#line 2 \"template/template.hpp\"\n#include\
    \ <bits/stdc++.h>\n#define OVERRIDE(a, b, c, d, ...) d\n#define REP2(i, n) for\
    \ (i32 i = 0; i < (i32)(n); ++i)\n#define REP3(i, m, n) for (i32 i = (i32)(m);\
    \ i < (i32)(n); ++i)\n#define REP(...) OVERRIDE(__VA_ARGS__, REP3, REP2)(__VA_ARGS__)\n\
    #define PER2(i, n) for (i32 i = (i32)(n)-1; i >= 0; --i)\n#define PER3(i, m, n)\
    \ for (i32 i = (i32)(n)-1; i >= (i32)(m); --i)\n#define PER(...) OVERRIDE(__VA_ARGS__,\
    \ PER3, PER2)(__VA_ARGS__)\n#define ALL(x) begin(x), end(x)\n#define LEN(x) (i32)(x.size())\n\
    using namespace std;\nusing u32 = unsigned int;\nusing u64 = unsigned long long;\n\
    using i32 = signed int;\nusing i64 = signed long long;\nusing f64 = double;\n\
    using f80 = long double;\nusing pi = pair<i32, i32>;\nusing pl = pair<i64, i64>;\n\
    template <typename T>\nusing V = vector<T>;\ntemplate <typename T>\nusing VV =\
    \ V<V<T>>;\ntemplate <typename T>\nusing VVV = V<V<V<T>>>;\ntemplate <typename\
    \ T>\nusing VVVV = V<V<V<V<T>>>>;\ntemplate <typename T>\nusing PQR = priority_queue<T,\
    \ V<T>, greater<T>>;\ntemplate <typename T>\nbool chmin(T &x, const T &y) {\n\
    \    if (x > y) {\n        x = y;\n        return true;\n    }\n    return false;\n\
    }\ntemplate <typename T>\nbool chmax(T &x, const T &y) {\n    if (x < y) {\n \
    \       x = y;\n        return true;\n    }\n    return false;\n}\ntemplate <typename\
    \ T>\ni32 lob(const V<T> &arr, const T &v) {\n    return (i32)(lower_bound(ALL(arr),\
    \ v) - arr.begin());\n}\ntemplate <typename T>\ni32 upb(const V<T> &arr, const\
    \ T &v) {\n    return (i32)(upper_bound(ALL(arr), v) - arr.begin());\n}\ntemplate\
    \ <typename T>\nV<i32> argsort(const V<T> &arr) {\n    V<i32> ret(arr.size());\n\
    \    iota(ALL(ret), 0);\n    sort(ALL(ret), [&](i32 i, i32 j) -> bool {\n    \
    \    if (arr[i] == arr[j]) {\n            return i < j;\n        } else {\n  \
    \          return arr[i] < arr[j];\n        }\n    });\n    return ret;\n}\n#ifdef\
    \ INT128\nusing u128 = __uint128_t;\nusing i128 = __int128_t;\n#endif\n[[maybe_unused]]\
    \ constexpr i32 INF = 1000000100;\n[[maybe_unused]] constexpr i64 INF64 = 3000000000000000100;\n\
    struct SetUpIO {\n    SetUpIO() {\n#ifdef FAST_IO\n        ios::sync_with_stdio(false);\n\
    \        cin.tie(nullptr);\n#endif\n        cout << fixed << setprecision(15);\n\
    \    }\n} set_up_io;\nvoid scan(char &x) { cin >> x; }\nvoid scan(u32 &x) { cin\
    \ >> x; }\nvoid scan(u64 &x) { cin >> x; }\nvoid scan(i32 &x) { cin >> x; }\n\
    void scan(i64 &x) { cin >> x; }\nvoid scan(f64 &x) { cin >> x; }\nvoid scan(string\
    \ &x) { cin >> x; }\ntemplate <typename T>\nvoid scan(V<T> &x) {\n    for (T &ele\
    \ : x) {\n        scan(ele);\n    }\n}\nvoid read() {}\ntemplate <typename Head,\
    \ typename... Tail>\nvoid read(Head &head, Tail &...tail) {\n    scan(head);\n\
    \    read(tail...);\n}\n#define CHAR(...)     \\\n    char __VA_ARGS__; \\\n \
    \   read(__VA_ARGS__);\n#define U32(...)     \\\n    u32 __VA_ARGS__; \\\n   \
    \ read(__VA_ARGS__);\n#define U64(...)     \\\n    u64 __VA_ARGS__; \\\n    read(__VA_ARGS__);\n\
    #define I32(...)     \\\n    i32 __VA_ARGS__; \\\n    read(__VA_ARGS__);\n#define\
    \ I64(...)     \\\n    i64 __VA_ARGS__; \\\n    read(__VA_ARGS__);\n#define F64(...)\
    \     \\\n    f64 __VA_ARGS__; \\\n    read(__VA_ARGS__);\n#define STR(...)  \
    \      \\\n    string __VA_ARGS__; \\\n    read(__VA_ARGS__);\n#define VEC(type,\
    \ name, size) \\\n    V<type> name(size);       \\\n    read(name);\n#define VVEC(type,\
    \ name, size1, size2)    \\\n    VV<type> name(size1, V<type>(size2)); \\\n  \
    \  read(name);\n#line 4 \"data_structure/simple_deque.hpp\"\n// memory-efficient\
    \ simple deque\ntemplate <typename T>\nclass Deque {\n    std::vector<T> a;\n\
    \    int l, n;\n\n    int pos(int i) const {\n        return (unsigned(l) + unsigned(i))\
    \ & (a.size() - 1);\n    }\n    void re() {\n        std::vector<T> b(n ? 2 *\
    \ n : 1);\n        for (int i = 0; i < n; ++i) {\n            b[i] = std::move(a[pos(i)]);\n\
    \        }\n        a.swap(b);\n        l = 0;\n    }\n\npublic:\n    Deque()\
    \ : a(), l(0), n(0) {}\n\n    int size() const { return n; }\n    bool empty()\
    \ const { return n == 0; }\n    T &operator[](int i) { return a[pos(i)]; }\n \
    \   const T &operator[](int i) const { return a[pos(i)]; }\n    T &front() { return\
    \ (*this)[0]; }\n    const T &front() const { return (*this)[0]; }\n    T &back()\
    \ { return (*this)[n - 1]; }\n    const T &back() const { return (*this)[n - 1];\
    \ }\n\n    void push_back(T x) {\n        if (n == (int)a.size()) re();\n    \
    \    a[pos(n++)] = std::move(x);\n    }\n    void push_front(T x) {\n        if\
    \ (n == (int)a.size()) re();\n        l = pos(-1);\n        a[l] = std::move(x);\n\
    \        ++n;\n    }\n    void pop_back() {\n        --n;\n    }\n    void pop_front()\
    \ {\n        l = pos(1);\n        --n;\n    }\n};\n#line 4 \"template/fastio.hpp\"\
    \n#include <type_traits>\n#line 6 \"template/fastio.hpp\"\n\n// unable to read\
    \ INT_MIN (int), LLONG_MIN (long long)\nclass Reader {\n    FILE *fp;\n    static\
    \ constexpr int BUF = 1 << 18;\n    char buf[BUF];\n    char *pl, *pr;\n\n   \
    \ void reread() {\n        int wd = pr - pl;\n        std::memcpy(buf, pl, wd);\n\
    \        pl = buf;\n        pr = buf + wd;\n        pr += std::fread(pr, 1, BUF\
    \ - wd, fp);\n    }\n\n    char skip() {\n        char ch = *pl++;\n        while\
    \ (ch <= ' ') {\n            ch = *pl++;\n        }\n        return ch;\n    }\n\
    \n    template <typename T>\n    void read_unsigned(T &x) {\n        if (pr -\
    \ pl < 64) {\n            reread();\n        }\n        x = 0;\n        char ch\
    \ = skip();\n        while ('0' <= ch) {\n            x = 10 * x + (0xf & ch);\n\
    \            ch = *pl++;\n        }\n    }\n    template <typename T>\n    void\
    \ read_signed(T &x) {\n        if (pr - pl < 64) {\n            reread();\n  \
    \      }\n        x = 0;\n        bool neg = false;\n        char ch = skip();\n\
    \        if (ch == '-') {\n            ch = *pl++;\n            neg = true;\n\
    \        }\n        while ('0' <= ch) {\n            x = 10 * x + (0xf & ch);\n\
    \            ch = *pl++;\n        }\n        if (neg) {\n            x = -x;\n\
    \        }\n    }\n\n    void read_single(int &x) { read_signed(x); }\n    void\
    \ read_single(unsigned &x) { read_unsigned(x); }\n    void read_single(long &x)\
    \ { read_signed(x); }\n    void read_single(unsigned long &x) { read_signed(x);\
    \ }\n    void read_single(long long &x) { read_signed(x); }\n    void read_single(unsigned\
    \ long long &x) { read_unsigned(x); }\n\npublic:\n    Reader(FILE *fp) : fp(fp),\
    \ pl(buf), pr(buf) { reread(); }\n\n    void read() {}\n    template <typename\
    \ Head, typename... Tail>\n    void read(Head &head, Tail &...tail) {\n      \
    \  read_single(head);\n        read(tail...);\n    }\n};\n\nstruct NumberToString\
    \ {\n    char buf[10000][4];\n    constexpr NumberToString() : buf() {\n     \
    \   for (int i = 0; i < 10000; ++i) {\n            int n = i;\n            for\
    \ (int j = 3; j >= 0; --j) {\n                buf[i][j] = '0' + n % 10;\n    \
    \            n /= 10;\n            }\n        }\n    }\n} constexpr number_to_string_precalc;\n\
    \nclass Writer {\n    FILE *fp;\n    static constexpr int BUF = 1 << 18;\n   \
    \ char buf[BUF];\n    char *ptr;\n\n    void write_u32(unsigned x) {\n       \
    \ if ((buf + BUF - ptr) < 32) {\n            flush();\n        }\n        static\
    \ char sml[12];\n        int t = 8;\n        while (x >= 10000) {\n          \
    \  unsigned n = x % 10000;\n            x /= 10000;\n            std::memcpy(sml\
    \ + t, number_to_string_precalc.buf[n], 4);\n            t -= 4;\n        }\n\
    \        if (x >= 1000) {\n            std::memcpy(ptr, number_to_string_precalc.buf[x],\
    \ 4);\n            ptr += 4;\n        } else if (x >= 100) {\n            std::memcpy(ptr,\
    \ number_to_string_precalc.buf[x] + 1, 3);\n            ptr += 3;\n        } else\
    \ if (x >= 10) {\n            unsigned q = (x * 103) >> 10;\n            *ptr++\
    \ = q | '0';\n            *ptr++ = (x - 10 * q) | '0';\n        } else {\n   \
    \         *ptr++ = '0' | x;\n        }\n        std::memcpy(ptr, sml + (t + 4),\
    \ 8 - t);\n        ptr += 8 - t;\n    }\n\n    void write_u64(unsigned long long\
    \ x) {\n        if ((buf + BUF - ptr) < 32) {\n            flush();\n        }\n\
    \        if (x >= 10000000000000000) {\n            unsigned long long z = x %\
    \ 100000000;\n            x /= 100000000;\n            unsigned long long y =\
    \ x % 100000000;\n            x /= 100000000;\n            if (x >= 1000) {\n\
    \                std::memcpy(ptr, number_to_string_precalc.buf[x], 4);\n     \
    \           ptr += 4;\n            } else if (x >= 100) {\n                std::memcpy(ptr,\
    \ number_to_string_precalc.buf[x] + 1, 3);\n                ptr += 3;\n      \
    \      } else if (x >= 10) {\n                unsigned q = (x * 103) >> 10;\n\
    \                *ptr++ = q | '0';\n                *ptr++ = (x - 10 * q) | '0';\n\
    \            } else {\n                *ptr++ = '0' | x;\n            }\n    \
    \        std::memcpy(ptr, number_to_string_precalc.buf[y / 10000], 4);\n     \
    \       std::memcpy(ptr + 4, number_to_string_precalc.buf[y % 10000], 4);\n  \
    \          std::memcpy(ptr + 8, number_to_string_precalc.buf[z / 10000], 4);\n\
    \            std::memcpy(ptr + 12, number_to_string_precalc.buf[z % 10000], 4);\n\
    \            ptr += 16;\n        } else {\n            static char sml[12];\n\
    \            int t = 8;\n            while (x >= 10000) {\n                unsigned\
    \ long long n = x % 10000;\n                x /= 10000;\n                std::memcpy(sml\
    \ + t, number_to_string_precalc.buf[n], 4);\n                t -= 4;\n       \
    \     }\n            if (x >= 1000) {\n                std::memcpy(ptr, number_to_string_precalc.buf[x],\
    \ 4);\n                ptr += 4;\n            } else if (x >= 100) {\n       \
    \         std::memcpy(ptr, number_to_string_precalc.buf[x] + 1, 3);\n        \
    \        ptr += 3;\n            } else if (x >= 10) {\n                unsigned\
    \ q = (x * 103) >> 10;\n                *ptr++ = q | '0';\n                *ptr++\
    \ = (x - 10 * q) | '0';\n            } else {\n                *ptr++ = '0' |\
    \ x;\n            }\n            std::memcpy(ptr, sml + (t + 4), 8 - t);\n   \
    \         ptr += 8 - t;\n        }\n    }\n\n    void write_char(char c) {\n \
    \       if (ptr == buf + BUF) {\n            flush();\n        }\n        *ptr++\
    \ = c;\n    }\n\n    template <typename T>\n    void write_unsigned(T x) {\n \
    \       if constexpr (std::is_same_v<T, unsigned long long> ||\n             \
    \         std::is_same_v<T, unsigned long>) {\n            write_u64(x);\n   \
    \     } else {\n            write_u32(x);\n        }\n    }\n\n    template <typename\
    \ T>\n    void write_signed(T x) {\n        std::make_unsigned_t<T> y = x;\n \
    \       if (x < 0) {\n            write_char('-');\n            y = -y;\n    \
    \    }\n        write_unsigned(y);\n    }\n    \n    void write_string(const std::string\
    \ &s) {\n        for (char c : s) {\n            write_char(c);\n        }\n \
    \   }\n\n    void write_single(int x) { write_signed(x); }\n    void write_single(unsigned\
    \ x) { write_unsigned(x); }\n    void write_single(long x) { write_signed(x);\
    \ }\n    void write_single(unsigned long x) { write_unsigned(x); }\n    void write_single(long\
    \ long x) { write_signed(x); }\n    void write_single(unsigned long long x) {\
    \ write_unsigned(x); }\n    void write_single(char c) { write_char(c); }\n   \
    \ void write_single(const std::string &s) { write_string(s); }\n\npublic:\n  \
    \  Writer(FILE *fp) : fp(fp), ptr(buf) {}\n    ~Writer() { flush(); }\n\n    void\
    \ flush() {\n        std::fwrite(buf, 1, ptr - buf, fp);\n        ptr = buf;\n\
    \    }\n\n    void write() {}\n    template <typename Head, typename... Tail>\n\
    \    void write(Head &&head, Tail &&...tail) {\n        write_single(head);\n\
    \        if (sizeof...(Tail)) {\n            write_char(' ');\n        }\n   \
    \     write(std::forward<Tail>(tail)...);\n    }\n\n    template <typename...\
    \ T>\n    void writeln(T &&...t) {\n        write(std::forward<T>(t)...);\n  \
    \      write_char('\\n');\n    }\n};\n\nReader rd(stdin);\nWriter wr(stdout);\n\
    #line 5 \"data_structure/test/deque.test.cpp\"\nint main() {\n    Deque<i32> dq;\n\
    \    i32 q;\n    rd.read(q);\n    REP(i, q) {\n        i32 ty;\n        rd.read(ty);\n\
    \        if (ty == 0) {\n            i32 x;\n            rd.read(x);\n       \
    \     dq.push_front(x);\n        } else if (ty == 1) {\n            i32 x;\n \
    \           rd.read(x);\n            dq.push_back(x);\n        } else if (ty ==\
    \ 2) {\n            dq.pop_front();\n        } else if (ty == 3) {\n         \
    \   dq.pop_back();\n        } else {\n            i32 i;\n            rd.read(i);\n\
    \            wr.writeln(dq[i]);\n        }\n    }\n}\n"
  code: "#define PROBLEM \"https://judge.yosupo.jp/problem/deque\"\n#include \"../../template/template.hpp\"\
    \n#include \"../../data_structure/simple_deque.hpp\"\n#include \"../../template/fastio.hpp\"\
    \nint main() {\n    Deque<i32> dq;\n    i32 q;\n    rd.read(q);\n    REP(i, q)\
    \ {\n        i32 ty;\n        rd.read(ty);\n        if (ty == 0) {\n         \
    \   i32 x;\n            rd.read(x);\n            dq.push_front(x);\n        }\
    \ else if (ty == 1) {\n            i32 x;\n            rd.read(x);\n         \
    \   dq.push_back(x);\n        } else if (ty == 2) {\n            dq.pop_front();\n\
    \        } else if (ty == 3) {\n            dq.pop_back();\n        } else {\n\
    \            i32 i;\n            rd.read(i);\n            wr.writeln(dq[i]);\n\
    \        }\n    }\n}\n"
  dependsOn:
  - template/template.hpp
  - data_structure/simple_deque.hpp
  - template/fastio.hpp
  isVerificationFile: true
  path: data_structure/test/deque.test.cpp
  requiredBy: []
  timestamp: '2027-01-01 17:08:37+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: data_structure/test/deque.test.cpp
layout: document
redirect_from:
- /verify/data_structure/test/deque.test.cpp
- /verify/data_structure/test/deque.test.cpp.html
title: data_structure/test/deque.test.cpp
---
