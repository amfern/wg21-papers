// main.cpp
#include <cassert>

#include "src/bitmask.hpp"

enum class [[=std::bitmask_type]] A { x = 1, y = 2, z = 4, xy = x|y };

// enum class B : unsigned long { x = 0x80000000, y = 0x40000000 };
// constexpr std::BitmaskRetType enable_bitmask_type(B);

enum class C{x,y};

int main() {
    // auto perm1 = A::x | A::y;
  
    auto perm2 = A::x | A::z | A::y;
    assert((perm2 & A::xy) == A::xy);

    A a1=A::x | A::y;
    A a2=a1&A::y; // Turn on A::y only
    assert(A::y == a2);
    a2^=A::x; // toggle A::x
    assert((A::x | A::y) == a2);
    A a3=a1&~A::x; // Turn off A::X
    assert(A::y == a3);

    // B b1=B::x | B::y;
    // B b2=b1&B::y;
    // assert(B::y == b2);
    // b2^=B::x;
    // assert((B::x | B::y) == b2);
    // B b3=b1&~B::x;
    // assert(B::y == b3);
}

