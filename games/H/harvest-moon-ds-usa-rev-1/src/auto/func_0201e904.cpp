#include "m2c.h"
class VQ {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual u16 *v7(s32);
};
extern "C" {
extern s8 data_0217f668[], data_02182550[], data_02182574[];
void func_02006978(void *, s32, s32);
void func_0201f678(void *);
s32 func_0201bd18(s32 *, void *, void *);
s32 func_0201e728(void *, s32);
extern s8 data_02182528[], data_0218252c[];
extern u8 data_021544e4[][2];
extern u8 data_021544e5[][2];
void func_0200e490(void *, void *, s32, s32);
void func_020052d0(void *);
void func_020052d4(void *);
}
struct A {
    s8 *vt;
    s32 pad[2];
    inline A() {
        func_02006978(this, 2, 2);
        vt = data_0217f668;
    }
    inline ~A() {
        func_020052d4(this);
    }
};
struct C {
    s8 *vt;
    s32 pad[2];
    inline C() {
        func_0201f678(this);
    }
    inline ~C() {
        func_020052d0(this);
    }
};
struct D : A {
    C c;
    inline D() {
        vt   = data_02182550;
        c.vt = data_02182574;
    }
};
struct T {
    s32 cur;
    u8 st;
};
static inline u16 MK(s32 c, s32 p) {
    return (c & 0x3ff) | ((u32) (p << 28) >> 16);
}
extern "C" void func_0201e904(s8 *self, s32 n, ...) {
    s32 r8;
    s32 i;
    if (func_0201bd18(&n, data_02182528, data_0218252c) == 0) {
        return;
    }
    r8 = 0;
    if (*(s32 *) (self + 0x4164) == func_0201e728(self, n)) {
        r8 = (*(u8 *) (self + 0x4168) >= 8) ? 2 : 1;
    } else {
        switch (n) {
            case 3:
                r8 = 3;
                break;
            case 4:
                r8 = 4;
                break;
            case 5:
                r8 = 5;
                break;
        }
    }
    D d;
    for (i = 0; i < 4; i++) {
        s32 v                 = *(s32 *) (self + 0x4258) + r8 * 4;
        u16 val               = MK(i + v, *(s32 *) (self + 0x425C));
        *((VQ *) &d.c)->v7(i) = val;
    }
    s32 k = n;
    func_0200e490(k < 0x18 ? self + 0xAF0C : self + 0xBB2C, &d, (data_021544e4[k][0] - 8) >> 3,
                  (data_021544e5[k][0] - 8) >> 3);
}
