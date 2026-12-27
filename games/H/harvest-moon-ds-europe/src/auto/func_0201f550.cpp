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
extern s8 data_02174c1c[], data_02177e78[], data_02177e9c[];
void func_02006a50(void *, s32, s32);
void func_020202c4(void *);
s32 func_0201c964(s32 *, void *, void *);
s32 func_0201f374(void *, s32);
extern s8 data_02177e50[], data_02177e54[];
extern u8 data_02149c44[][2];
extern u8 data_02149c45[][2];
void func_0200e698(void *, void *, s32, s32);
void func_02005388(void *);
void func_0200538c(void *);
}
struct A {
    s8 *vt;
    s32 pad[2];
    inline A() {
        func_02006a50(this, 2, 2);
        vt = data_02174c1c;
    }
    inline ~A() {
        func_0200538c(this);
    }
};
struct C {
    s8 *vt;
    s32 pad[2];
    inline C() {
        func_020202c4(this);
    }
    inline ~C() {
        func_02005388(this);
    }
};
struct D : A {
    C c;
    inline D() {
        vt   = data_02177e78;
        c.vt = data_02177e9c;
    }
};
struct T {
    s32 cur;
    u8 st;
};
static inline u16 MK(s32 c, s32 p) {
    return (c & 0x3ff) | ((u32) (p << 28) >> 16);
}
extern "C" void func_0201f550(s8 *self, s32 n, ...) {
    s32 r8;
    s32 i;
    if (func_0201c964(&n, data_02177e50, data_02177e54) == 0) {
        return;
    }
    r8 = 0;
    if (*(s32 *) (self + 0x4164) == func_0201f374(self, n)) {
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
    func_0200e698(k < 0x18 ? self + 0xAF0C : self + 0xBB2C, &d, (data_02149c44[k][0] - 8) >> 3,
                  (data_02149c45[k][0] - 8) >> 3);
}
