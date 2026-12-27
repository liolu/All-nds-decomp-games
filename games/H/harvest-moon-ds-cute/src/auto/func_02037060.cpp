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
extern s8 data_02169c80[], data_0216b1f4[], data_0216b218[];
void func_02006d90(void *, s32, s32);
void func_02013404(void *);
s32 func_02037764(s32);
s32 func_02037734(s32);
void func_0200d658(void *, void *, s32, s32);
void func_02005848(void *);
void func_0200584c(void *);
}
struct A {
    s8 *vt;
    s32 pad[2];
    inline A() {
        func_02006d90(this, 2, 2);
        vt = data_02169c80;
    }
    inline ~A() {
        func_0200584c(this);
    }
};
struct C {
    s8 *vt;
    s32 pad[2];
    inline C() {
        func_02013404(this);
    }
    inline ~C() {
        func_02005848(this);
    }
};
struct D : A {
    C c;
    inline D() {
        vt   = data_0216b1f4;
        c.vt = data_0216b218;
    }
};
struct T {
    s32 cur;
    u8 st;
};
static inline u16 MK(s32 c, s32 p) {
    return (c & 0x3ff) | ((u32) (p << 28) >> 16);
}
extern "C" void func_02037060(s8 *self, s32 n, s32 k) {
    s32 r8;
    s32 i;
    if (n == -1) {
        return;
    }
    r8 = 0;
    if (*(s8 *) (self + k + 0x5dc8) != 0) {
        r8 = 2;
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
        s32 v                 = *(s32 *) (self + 0x2450) + r8 * 4;
        u16 val               = MK(i + v, *(s32 *) (self + 0x2454));
        *((VQ *) &d.c)->v7(i) = val;
    }
    s32 h = func_02037764(n);
    s32 w = func_02037734(n);
    func_0200d658(self + 0x5758, &d, w >> 3, h >> 3);
}
