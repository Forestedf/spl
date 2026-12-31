---
data:
  _extendedDependsOn: []
  _extendedRequiredBy: []
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: string/test/lyndon_factorization.test.cpp
    title: string/test/lyndon_factorization.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links: []
  bundledCode: "#line 2 \"string/lyndon.hpp\"\n#include <vector>\n// 0 = a[0] < a[1]\
    \ < ... < a[m] = n\ntemplate <typename Cont>\nstd::vector<int> lyndon_factorization(const\
    \ Cont &s) {\n    int n = (int)s.size();\n    std::vector<int> a({0});\n    int\
    \ i = 0;\n    while (i < n) {\n        int j = i + 1;\n        int k = i;\n  \
    \      while (j < n && s[k] <= s[j]) {\n            k = (s[k] == s[j] ? k + 1\
    \ : i);\n            ++j;\n        }\n        int d = j - k;\n        do {\n \
    \           a.push_back(i += d);\n        } while (i <= k);\n    }\n    return\
    \ a;\n}\n"
  code: "#pragma once\n#include <vector>\n// 0 = a[0] < a[1] < ... < a[m] = n\ntemplate\
    \ <typename Cont>\nstd::vector<int> lyndon_factorization(const Cont &s) {\n  \
    \  int n = (int)s.size();\n    std::vector<int> a({0});\n    int i = 0;\n    while\
    \ (i < n) {\n        int j = i + 1;\n        int k = i;\n        while (j < n\
    \ && s[k] <= s[j]) {\n            k = (s[k] == s[j] ? k + 1 : i);\n          \
    \  ++j;\n        }\n        int d = j - k;\n        do {\n            a.push_back(i\
    \ += d);\n        } while (i <= k);\n    }\n    return a;\n}\n"
  dependsOn: []
  isVerificationFile: false
  path: string/lyndon.hpp
  requiredBy: []
  timestamp: '2026-12-31 18:49:09+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - string/test/lyndon_factorization.test.cpp
documentation_of: string/lyndon.hpp
layout: document
redirect_from:
- /library/string/lyndon.hpp
- /library/string/lyndon.hpp.html
title: string/lyndon.hpp
---
