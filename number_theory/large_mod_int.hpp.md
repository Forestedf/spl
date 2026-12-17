---
data:
  _extendedDependsOn: []
  _extendedRequiredBy: []
  _extendedVerifiedWith: []
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':warning:'
  attributes:
    links: []
  bundledCode: "#line 2 \"number_theory/large_mod_int.hpp\"\n#include <iostream>\n\
    #include <type_traits>\n\nstruct ModInt61 {\n    using u64 = unsigned long long;\n\
    \    using u128 = __uint128_t;\n    static constexpr u64 MOD = (1ULL << 61) -\
    \ 1;\n    static constexpr u64 get_mod() { return MOD; }\n    \n    u64 val;\n\
    \    constexpr ModInt61(u64 val = 0) : val(val % MOD) {}\n    static constexpr\
    \ ModInt61 raw(u64 x) {\n        ModInt61 r;\n        r.val = x;\n        return\
    \ r;\n    }\n    constexpr u64 get_val() const { return val; }\n    \n    constexpr\
    \ ModInt61 operator+() const { return *this; }\n    constexpr ModInt61 operator-()\
    \ const { return ModInt61() - *this; }\n    constexpr ModInt61 &operator+=(ModInt61\
    \ rhs) {\n        if ((val += rhs.val) >= MOD) val -= MOD;\n        return *this;\n\
    \    }\n    constexpr ModInt61 &operator-=(ModInt61 rhs) {\n        if ((val -=\
    \ rhs.val) >= MOD) val += MOD;\n        return *this;\n    }\n    constexpr ModInt61\
    \ &operator*=(ModInt61 rhs) {\n        u128 z = u128(val) * rhs.val;\n       \
    \ u64 t = (z >> 61) + (z & MOD);\n        val = (t >= MOD ? t - MOD : t);\n  \
    \      return *this;\n    }\n    constexpr ModInt61 &operator/=(ModInt61 rhs)\
    \ {\n        return *this *= rhs.inv();\n    }\n    friend constexpr ModInt61\
    \ operator+(ModInt61 lhs, ModInt61 rhs) { return lhs += rhs; }\n    friend constexpr\
    \ ModInt61 operator-(ModInt61 lhs, ModInt61 rhs) { return lhs -= rhs; }\n    friend\
    \ constexpr ModInt61 operator*(ModInt61 lhs, ModInt61 rhs) { return lhs *= rhs;\
    \ }\n    friend constexpr ModInt61 operator/(ModInt61 lhs, ModInt61 rhs) { return\
    \ lhs /= rhs; }\n    \n    friend constexpr bool operator==(ModInt61 lhs, ModInt61\
    \ rhs) { return lhs.val == rhs.val; }\n    friend constexpr bool operator!=(ModInt61\
    \ lhs, ModInt61 rhs) { return lhs.val != rhs.val; }\n    constexpr ModInt61 pow(u64\
    \ t) const {\n        ModInt61 ret = ModInt61::raw(1);\n        ModInt61 self\
    \ = *this;\n        for (; t; t >>= 1) {\n            if (t & 1) ret *= self;\n\
    \            self *= self;\n        }\n        return ret;\n    }\n    constexpr\
    \ ModInt61 inv() const {\n        return pow(MOD - 2);\n    }\n};\n\nvoid debug(ModInt61\
    \ v) {\n    std::cerr << v.val;\n}\n"
  code: "#pragma once\n#include <iostream>\n#include <type_traits>\n\nstruct ModInt61\
    \ {\n    using u64 = unsigned long long;\n    using u128 = __uint128_t;\n    static\
    \ constexpr u64 MOD = (1ULL << 61) - 1;\n    static constexpr u64 get_mod() {\
    \ return MOD; }\n    \n    u64 val;\n    constexpr ModInt61(u64 val = 0) : val(val\
    \ % MOD) {}\n    static constexpr ModInt61 raw(u64 x) {\n        ModInt61 r;\n\
    \        r.val = x;\n        return r;\n    }\n    constexpr u64 get_val() const\
    \ { return val; }\n    \n    constexpr ModInt61 operator+() const { return *this;\
    \ }\n    constexpr ModInt61 operator-() const { return ModInt61() - *this; }\n\
    \    constexpr ModInt61 &operator+=(ModInt61 rhs) {\n        if ((val += rhs.val)\
    \ >= MOD) val -= MOD;\n        return *this;\n    }\n    constexpr ModInt61 &operator-=(ModInt61\
    \ rhs) {\n        if ((val -= rhs.val) >= MOD) val += MOD;\n        return *this;\n\
    \    }\n    constexpr ModInt61 &operator*=(ModInt61 rhs) {\n        u128 z = u128(val)\
    \ * rhs.val;\n        u64 t = (z >> 61) + (z & MOD);\n        val = (t >= MOD\
    \ ? t - MOD : t);\n        return *this;\n    }\n    constexpr ModInt61 &operator/=(ModInt61\
    \ rhs) {\n        return *this *= rhs.inv();\n    }\n    friend constexpr ModInt61\
    \ operator+(ModInt61 lhs, ModInt61 rhs) { return lhs += rhs; }\n    friend constexpr\
    \ ModInt61 operator-(ModInt61 lhs, ModInt61 rhs) { return lhs -= rhs; }\n    friend\
    \ constexpr ModInt61 operator*(ModInt61 lhs, ModInt61 rhs) { return lhs *= rhs;\
    \ }\n    friend constexpr ModInt61 operator/(ModInt61 lhs, ModInt61 rhs) { return\
    \ lhs /= rhs; }\n    \n    friend constexpr bool operator==(ModInt61 lhs, ModInt61\
    \ rhs) { return lhs.val == rhs.val; }\n    friend constexpr bool operator!=(ModInt61\
    \ lhs, ModInt61 rhs) { return lhs.val != rhs.val; }\n    constexpr ModInt61 pow(u64\
    \ t) const {\n        ModInt61 ret = ModInt61::raw(1);\n        ModInt61 self\
    \ = *this;\n        for (; t; t >>= 1) {\n            if (t & 1) ret *= self;\n\
    \            self *= self;\n        }\n        return ret;\n    }\n    constexpr\
    \ ModInt61 inv() const {\n        return pow(MOD - 2);\n    }\n};\n\nvoid debug(ModInt61\
    \ v) {\n    std::cerr << v.val;\n}\n"
  dependsOn: []
  isVerificationFile: false
  path: number_theory/large_mod_int.hpp
  requiredBy: []
  timestamp: '2026-12-17 18:06:15+09:00'
  verificationStatus: LIBRARY_NO_TESTS
  verifiedWith: []
documentation_of: number_theory/large_mod_int.hpp
layout: document
redirect_from:
- /library/number_theory/large_mod_int.hpp
- /library/number_theory/large_mod_int.hpp.html
title: number_theory/large_mod_int.hpp
---
