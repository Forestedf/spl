#pragma once
#include <iostream>
#include <type_traits>

struct ModInt61 {
    using u64 = unsigned long long;
    using u128 = __uint128_t;
    static constexpr u64 MOD = (1ULL << 61) - 1;
    static constexpr u64 get_mod() { return MOD; }
    
    u64 val;
    constexpr ModInt61(u64 val = 0) : val(val % MOD) {}
    static constexpr ModInt61 raw(u64 x) {
        ModInt61 r;
        r.val = x;
        return r;
    }
    constexpr u64 get_val() const { return val; }
    
    constexpr ModInt61 operator+() const { return *this; }
    constexpr ModInt61 operator-() const { return ModInt61() - *this; }
    constexpr ModInt61 &operator+=(ModInt61 rhs) {
        if ((val += rhs.val) >= MOD) val -= MOD;
        return *this;
    }
    constexpr ModInt61 &operator-=(ModInt61 rhs) {
        if ((val -= rhs.val) >= MOD) val += MOD;
        return *this;
    }
    constexpr ModInt61 &operator*=(ModInt61 rhs) {
        u128 z = u128(val) * rhs.val;
        u64 t = (z >> 61) + (z & MOD);
        val = (t >= MOD ? t - MOD : t);
        return *this;
    }
    constexpr ModInt61 &operator/=(ModInt61 rhs) {
        return *this *= rhs.inv();
    }
    friend constexpr ModInt61 operator+(ModInt61 lhs, ModInt61 rhs) { return lhs += rhs; }
    friend constexpr ModInt61 operator-(ModInt61 lhs, ModInt61 rhs) { return lhs -= rhs; }
    friend constexpr ModInt61 operator*(ModInt61 lhs, ModInt61 rhs) { return lhs *= rhs; }
    friend constexpr ModInt61 operator/(ModInt61 lhs, ModInt61 rhs) { return lhs /= rhs; }
    
    friend constexpr bool operator==(ModInt61 lhs, ModInt61 rhs) { return lhs.val == rhs.val; }
    friend constexpr bool operator!=(ModInt61 lhs, ModInt61 rhs) { return lhs.val != rhs.val; }
    constexpr ModInt61 pow(u64 t) const {
        ModInt61 ret = ModInt61::raw(1);
        ModInt61 self = *this;
        for (; t; t >>= 1) {
            if (t & 1) ret *= self;
            self *= self;
        }
        return ret;
    }
    constexpr ModInt61 inv() const {
        return pow(MOD - 2);
    }
};

void debug(ModInt61 v) {
    std::cerr << v.val;
}
