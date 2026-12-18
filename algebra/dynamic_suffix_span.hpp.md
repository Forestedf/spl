---
data:
  _extendedDependsOn: []
  _extendedRequiredBy: []
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: algebra/test/dynamic_suffix_span.test.cpp
    title: algebra/test/dynamic_suffix_span.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links: []
  bundledCode: "#line 2 \"algebra/dynamic_suffix_span.hpp\"\n#include <utility>\n\
    #include <vector>\n// O(rank * dim) per query\ntemplate <typename T>\nstruct DynamicSuffixSpan\
    \ {\n    int h, d;\n    std::vector<int> label;\n    std::vector<std::vector<T>>\
    \ w;\n    \n    DynamicSuffixSpan(int d) : h(0), d(d), label(d, -1), w(d) {}\n\
    \    \n    // basis <- basis cup {i} - {ret}\n    int add(std::vector<T> a) {\n\
    \        int t = h++;\n        for (int p = 0; p < d; ++p) {\n            if (a[p]\
    \ == T()) {\n                continue;\n            }\n            if (label[p]\
    \ == -1) {\n                w[p] = std::move(a);\n                label[p] = t;\n\
    \                return -1;\n            }\n            if (t > label[p]) {\n\
    \                std::swap(a, w[p]);\n                std::swap(t, label[p]);\n\
    \            }\n            T c = a[p] / w[p][p];\n            for (int i = 0;\
    \ i < d; ++i) {\n                a[i] -= c * w[p][i];\n            }\n       \
    \ }\n        return t;\n    }\n};\n"
  code: "#pragma once\n#include <utility>\n#include <vector>\n// O(rank * dim) per\
    \ query\ntemplate <typename T>\nstruct DynamicSuffixSpan {\n    int h, d;\n  \
    \  std::vector<int> label;\n    std::vector<std::vector<T>> w;\n    \n    DynamicSuffixSpan(int\
    \ d) : h(0), d(d), label(d, -1), w(d) {}\n    \n    // basis <- basis cup {i}\
    \ - {ret}\n    int add(std::vector<T> a) {\n        int t = h++;\n        for\
    \ (int p = 0; p < d; ++p) {\n            if (a[p] == T()) {\n                continue;\n\
    \            }\n            if (label[p] == -1) {\n                w[p] = std::move(a);\n\
    \                label[p] = t;\n                return -1;\n            }\n  \
    \          if (t > label[p]) {\n                std::swap(a, w[p]);\n        \
    \        std::swap(t, label[p]);\n            }\n            T c = a[p] / w[p][p];\n\
    \            for (int i = 0; i < d; ++i) {\n                a[i] -= c * w[p][i];\n\
    \            }\n        }\n        return t;\n    }\n};\n"
  dependsOn: []
  isVerificationFile: false
  path: algebra/dynamic_suffix_span.hpp
  requiredBy: []
  timestamp: '2026-12-17 18:06:28+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - algebra/test/dynamic_suffix_span.test.cpp
documentation_of: algebra/dynamic_suffix_span.hpp
layout: document
redirect_from:
- /library/algebra/dynamic_suffix_span.hpp
- /library/algebra/dynamic_suffix_span.hpp.html
title: algebra/dynamic_suffix_span.hpp
---
