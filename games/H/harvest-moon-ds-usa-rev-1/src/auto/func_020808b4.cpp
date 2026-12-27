/* compiler: 2.0/base */
#include "m2c.h"
struct Date {
    s16 v;
    s8 a;
    s8 b;
};
struct Msg {
    s16 id;
    s32 w4;
    s32 p8[2];
    u32 w10;
    s32 w14;
};
struct G {
    u8 p0[0x10];
    u32 f10;
};
extern "C" {
extern G *data_021cba20;
void func_02076ce4(void *, s32);
s32 func_02077b58(void *, Date, s32, u8);
void func_02132df0(void *, s32, s32, s32, s32, s32, s32, s32, s32);
void func_020c3b6c(void *);
void func_020c3c44(void *);
void func_02045ea0(void *);
void func_0201f688(void *);
}
struct A {
    s32 v[3];
    inline A() {
        func_020c3b6c(this);
    }
    inline ~A() {
        func_0201f688(this);
    }
};
struct B {
    s32 v[2];
    inline B() {
        func_020c3c44(this);
    }
    inline ~B() {
        func_02045ea0(this);
    }
};
extern "C" s32 func_020808b4(u8 *o, u8 *d, Msg *m) {
    Date s;
    s.v = m->w4;
    s.a = 0;
    s.b = 0;
    A o0;
    B o1;
    if (m->id == 3) {
        func_02076ce4(o + 0x5B0 + 0x2000, m->w14);
        func_02132df0(d + 8, 0x418, 0, 0, 0, 0, 0, 0, 0);
        return 1;
    }
    if (m->id == 4) {
        func_02076ce4(o + 0x5B0 + 0x2000, m->w14);
        func_02132df0(d + 8, 0x41A, 0, 0, 0, 0, 0, 0, 0);
        return 1;
    }
    if (m->id == 5) {
        func_02076ce4(o + 0x5B0 + 0x2000, m->w14);
        func_02132df0(d + 8, 0x41B, 0, 0, 0, 0, 0, 0, 0);
        return 1;
    }
    if (m->id == 6) {
        func_02076ce4(o + 0x5B0 + 0x2000, m->w14);
        func_02132df0(d + 8, 0x419, 0, 0, 0, 0, 0, 0, 0);
        return 1;
    }
    if (m->id == 7) {
        func_02076ce4(o + 0x5B0 + 0x2000, m->w14);
        func_02132df0(d + 8, 0x412, 0, 0, 0, 0, 0, 0, 0);
        return 1;
    }
    if (m->id == 8) {
        func_02076ce4(o + 0x5B0 + 0x2000, m->w14);
        func_02132df0(d + 8, 0x411, 0, 0, 0, 0, 0, 0, 0);
        return 1;
    }
    if (m->id == 9) {
        func_02076ce4(o + 0x5B0 + 0x2000, m->w14);
        func_02132df0(d + 8, 0x41D, 0, 0, 0, 0, 0, 0, 0);
        return 1;
    }
    if (m->id == 10) {
        func_02076ce4(o + 0x5B0 + 0x2000, m->w14);
        func_02132df0(d + 8, 0x417, 0, 0, 0, 0, 0, 0, 0);
        return 1;
    }
    if (m->id == 11) {
        func_02076ce4(o + 0x5B0 + 0x2000, m->w14);
        func_02132df0(d + 8, 0x413, 0, 0, 0, 0, 0, 0, 0);
        return 1;
    }
    if (m->id == 12) {
        func_02076ce4(o + 0x5B0 + 0x2000, m->w14);
        func_02132df0(d + 8, 0x414, 0, 0, 0, 0, 0, 0, 0);
        return 1;
    }
    if (m->id == 13) {
        func_02076ce4(o + 0x5B0 + 0x2000, m->w14);
        func_02132df0(d + 8, 0x416, 0, 0, 0, 0, 0, 0, 0);
        return 1;
    }
    if (m->id == 14) {
        func_02076ce4(o + 0x5B0 + 0x2000, m->w14);
        func_02132df0(d + 8, 0x415, 0, 0, 0, 0, 0, 0, 0);
        return 1;
    }
    if (m->id == 15) {
        func_02076ce4(o + 0x5B0 + 0x2000, m->w14);
        func_02132df0(d + 8, 0x41E, 0, 0, 0, 0, 0, 0, 0);
        return 1;
    }
    if (m->id == 16) {
        func_02076ce4(o + 0x5B0 + 0x2000, m->w14);
        func_02132df0(d + 8, 0x41C, 0, 0, 0, 0, 0, 0, 0);
        return 1;
    }
    if (m->id == 17) {
        func_02076ce4(o + 0x5B0 + 0x2000, m->w14);
        func_02132df0(d + 8, 0x426, 0, 0, 0, 0, 0, 0, 0);
        return 1;
    }
    if (m->w10 > data_021cba20->f10) {
        func_02132df0(d + 8, 0x425, 0, 0, 0, 0, 0, 0, 0);
        return 1;
    }
    s.b = *(s8 *) (o + 0x2500 + 0xB8) + *(s8 *) (o + 0x2500 + 0xBA) * 10;
    func_02076ce4(o + 0x5B0 + 0x2000, m->w14);
    switch (func_02077b58(o + 0x5B0 + 0x2000, s, m->w10, 0)) {
        case 0:
            func_02132df0(d + 8, 0x420, 0, 0, 0, 0, 0, 0, 0);
            break;
        case 1:
            func_02132df0(d + 8, 0x420, 0, 0, 0, 0, 0, 0, 0);
            break;
        case 2:
            func_02132df0(d + 8, 0x420, 0, 0, 0, 0, 0, 0, 0);
            break;
        case 3:
            func_02132df0(d + 8, 0x423, 0, 0, 0, 0, 0, 0, 0);
            break;
        case 4:
            func_02132df0(d + 8, 0x423, 0, 0, 0, 0, 0, 0, 0);
            break;
        case 5:
            func_02132df0(d + 8, 0x423, 0, 0, 0, 0, 0, 0, 0);
            break;
        case 6:
            func_02132df0(d + 8, 0x423, 0, 0, 0, 0, 0, 0, 0);
            break;
        case 7:
            func_02132df0(d + 8, 0x422, 0, 0, 0, 0, 0, 0, 0);
            break;
        case 8:
            func_02132df0(d + 8, 0x421, 0, 0, 0, 0, 0, 0, 0);
            break;
        case 9:
            func_02132df0(d + 8, 0x427, 0, 0, 0, 0, 0, 0, 0);
            break;
    }
    *(s32 *) (o + 0x2000 + 0x5C8) = 0;
    return 0;
}
