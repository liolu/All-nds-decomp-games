#include "m2c.h"
struct A;
struct B;
struct C;
extern "C" {
extern s32 func_0210ba84(s32, s32);
extern void func_020ebab4(A *, s32, s32);
extern void func_020edb4c(B *, s32, s32);
extern void func_020efe50(C *, s32, s32);
}
struct A {
    u8 p0[8];
    u8 b8;
    u8 b9;
    u8 p1[0x70];
    u16 h;
    u8 p2[0x30];
    void init(s32 z) {
        b8 = b9 = h = z;
    }
    void set(s32 v, s32 f) {
        init(0);
        func_020ebab4(this, v, f);
    }
};
struct B {
    u8 p0[8];
    u8 b8;
    u8 b9;
    u8 p1[0x72];
    u16 h;
    u8 p2[0x5e];
    void init(s32 z) {
        b8 = b9 = h = z;
    }
    void set(s32 v, s32 f) {
        init(0);
        func_020edb4c(this, v, f);
    }
};
struct C {
    u8 p0[8];
    u8 b8;
    u8 b9;
    u8 p1[0x6e];
    u16 h;
    void init(s32 z) {
        b8 = b9 = h = z;
    }
    void set(s32 v, s32 f) {
        init(0);
        func_020efe50(this, v, f);
    }
};
struct S {
    A a;
    B b;
    C c;
    u8 pad[0x22c - 0x188 - sizeof(C)];
    s32 f22c;
};
extern "C" {
void func_020eb4ac(S *s) {
    s32 v = func_0210ba84(s->f22c, 1);
    s->a.set(v, 1);
    s->b.set(v, 1);
    s->c.set(v, 1);
}
}
