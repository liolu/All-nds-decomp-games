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
s32 func_02029070(s32);
s32 func_020291f8(void *, s32);
s32 func_02029040(s32);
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
extern "C" void func_02027ef4(s8 *self, s32 n) {
    s32 r8;
    s32 i;
    if (n == -1) {
        return;
    }
    r8 = 0;
    if (n == func_020291f8(self, *(s32 *) (self + 0x2590))) {
        r8 = (*(u8 *) (self + 0x2594) >= 2) ? 2 : 1;
    } else {
        switch (n) {
            case 0:
                r8 = 3;
                break;
            case 1:
                r8 = 4;
                break;
            case 2:
                r8 = 5;
                break;
        }
    }
    D d;
    for (i = 0; i < 4; i++) {
        s32 v                 = *(s32 *) (self + 0x2624) + r8 * 4;
        u16 val               = MK(i + v, *(s32 *) (self + 0x2628));
        *((VQ *) &d.c)->v7(i) = val;
    }
    s32 h = func_02029070(n);
    s32 w = func_02029040(n);
    func_0200e490(self + 0x592c, &d, w >> 3, h >> 3);
}
