/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
#include "m2c.h"

extern "C" {
s32 func_0202abf8(s32, s32);
s32 func_02040d20(void *, s32);
void func_020611dc(void *, s32, s32, s32);
void func_02061274(void *, s32, s32, s32, s32);
void func_020612cc(void *, s32, s32, s32, s32, s32);
void func_02061224(void *, s32, s32, s32, s32);
void func_0202ae80(s32, s32);
void *_Znwm(unsigned long);
extern M2C_UNK data_021c0570;
}

struct A {
    u8 pad[0x890];
    static void *operator new(unsigned long n) { return _Znwm(n); }
    A(s32 a, s32 b, s32 c) { func_020611dc(this, a, b, c); }
};
struct B {
    u8 pad[0x890];
    static void *operator new(unsigned long n) { return _Znwm(n); }
    B(s32 a, s32 b, s32 c, s32 d) { func_02061274(this, a, b, c, d); }
};
struct C {
    u8 pad[0x890];
    static void *operator new(unsigned long n) { return _Znwm(n); }
    C(s32 a, s32 b, s32 c, s32 d, s32 e) { func_020612cc(this, a, b, c, d, e); }
};
struct D {
    u8 pad[0x890];
    static void *operator new(unsigned long n) { return _Znwm(n); }
    D(s32 a, s32 b, s32 c, s32 d) { func_02061224(this, a, b, c, d); }
};

extern "C" s32 func_02050254(s32 arg0) {
    s32 b;
    s32 d;
    s32 e;
    s32 c;
    s32 a;
    s32 f;
    a = func_0202abf8(arg0, 0);
    b = func_0202abf8(arg0, 1);
    c = func_0202abf8(arg0, 2);
    d = func_0202abf8(arg0, 3);
    e = func_0202abf8(arg0, 4);
    f = func_0202abf8(arg0, 5);

    switch (a) {
    case 0: {
        s32 p = func_02040d20(&data_021c0570, d);
        if (c <= 0) {
            c = 1;
        }
        new A(p, c, b);
        break;
    }
    case 1:
        if (c <= 0) {
            c = 1;
        }
        new B(d, e, c, b);
        break;
    case 2:
        new C(c, d, e, f, b);
        break;
    case 3: {
        s32 p = func_02040d20(&data_021c0570, d);
        if (c <= 0) {
            c = 1;
        }
        new D(p, c, b, 3);
        break;
    }
    }
    func_0202ae80(arg0, 0);
    return 1;
}
