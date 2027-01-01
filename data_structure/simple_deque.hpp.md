---
data:
  _extendedDependsOn: []
  _extendedRequiredBy: []
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: data_structure/test/deque.test.cpp
    title: data_structure/test/deque.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links: []
  bundledCode: "#line 2 \"data_structure/simple_deque.hpp\"\n#include <utility>\n\
    #include <vector>\n// memory-efficient simple deque\ntemplate <typename T>\nclass\
    \ Deque {\n    std::vector<T> a;\n    int l, n;\n\n    int pos(int i) const {\n\
    \        return (unsigned(l) + unsigned(i)) & (a.size() - 1);\n    }\n    void\
    \ re() {\n        std::vector<T> b(n ? 2 * n : 1);\n        for (int i = 0; i\
    \ < n; ++i) {\n            b[i] = std::move(a[pos(i)]);\n        }\n        a.swap(b);\n\
    \        l = 0;\n    }\n\npublic:\n    Deque() : a(), l(0), n(0) {}\n\n    int\
    \ size() const { return n; }\n    bool empty() const { return n == 0; }\n    T\
    \ &operator[](int i) { return a[pos(i)]; }\n    const T &operator[](int i) const\
    \ { return a[pos(i)]; }\n    T &front() { return (*this)[0]; }\n    const T &front()\
    \ const { return (*this)[0]; }\n    T &back() { return (*this)[n - 1]; }\n   \
    \ const T &back() const { return (*this)[n - 1]; }\n\n    void push_back(T x)\
    \ {\n        if (n == (int)a.size()) re();\n        a[pos(n++)] = std::move(x);\n\
    \    }\n    void push_front(T x) {\n        if (n == (int)a.size()) re();\n  \
    \      l = pos(-1);\n        a[l] = std::move(x);\n        ++n;\n    }\n    void\
    \ pop_back() {\n        --n;\n    }\n    void pop_front() {\n        l = pos(1);\n\
    \        --n;\n    }\n};\n"
  code: "#pragma once\n#include <utility>\n#include <vector>\n// memory-efficient\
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
    \ {\n        l = pos(1);\n        --n;\n    }\n};\n"
  dependsOn: []
  isVerificationFile: false
  path: data_structure/simple_deque.hpp
  requiredBy: []
  timestamp: '2027-01-01 17:08:37+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - data_structure/test/deque.test.cpp
documentation_of: data_structure/simple_deque.hpp
layout: document
redirect_from:
- /library/data_structure/simple_deque.hpp
- /library/data_structure/simple_deque.hpp.html
title: data_structure/simple_deque.hpp
---
