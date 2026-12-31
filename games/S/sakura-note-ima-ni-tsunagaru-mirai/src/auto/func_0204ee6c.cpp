/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
#include "m2c.h"
extern "C" {
s32 func_0202abf8(s32, s32);
void func_0204678c(void *, s32, s32);
void func_02041758(void *, s32, s32, s32, s32, s32);
void func_0204195c(void *, s32, s32, s32, s32);
void *_Znwm(unsigned long);
extern M2C_UNK data_021c0648;
}
struct A {
    u8 pad[0x30];
    static void *operator new(unsigned long n) { return _Znwm(n); }
    A(s32 a, s32 b, s32 c, s32 d, s32 e) { func_02041758(this, a, b, c, d, e); }
};
struct B {
    u8 pad[0x34];
    static void *operator new(unsigned long n) { return _Znwm(n); }
    B(s32 a, s32 b, s32 c, s32 d) { func_0204195c(this, a, b, c, d); }
};
extern "C" s32 func_0204ee6c(s32 arg0) {
    s32 a = func_0202abf8(arg0, 0);
    s32 b = func_0202abf8(arg0, 1);
    s32 c = func_0202abf8(arg0, 2);
    s32 d = func_0202abf8(arg0, 3);
    s32 e = func_0202abf8(arg0, 4);
    if (b == 0 && c == 0) {
        func_0204678c(&data_021c0648, a, e);
    } else if (d > 0) {
        new A(e, b, c, d, a);
    } else {
        new B(e, b, c, a);
    }
    return 1;
}
