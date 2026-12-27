#include "m2c.h"
class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void v3();
};
struct T {
    VC0 *p;
    s32 a;
    s32 b;
};
struct O {
    u8 pad0[4];
    s32 f4;
    u8 pad[0x2584 - 8];
    s32 n;
    T e[1];
};
extern "C" {
extern s32 func_02014520();
extern void func_0202a158(void *, s32);
extern void func_020c15f0(s32, s32, s32);
extern s32 func_020c0260(s32);
extern void func_020c4b2c(s32, s32);
s32 func_0202cb58(s8 *self) {
    s32 i;
    O *o = (O *) self;
    if (func_02014520() != 0) {
        return 1;
    }
    if (func_020c0260(0) != 0) {
        return 0;
    }
    if (*(u8 *) (self + 0x25DC) != 0) {
        func_0202a158(self + 0x3220, 1);
    }
    if (*(u8 *) (self + 0x25DC) != 0) {
        for (i = 0; i < o->n; i++) {
            o->e[i].p->v3();
            if (*(s32 *) ((s8 *) o->e[i].p + 0x3C) == 1) {
                if (*(s32 *) (self + 0x3218) == o->f4) {
                    *(s32 *) (self + 0x3218) = o->e[i].b;
                    func_020c4b2c(0x6D, 2);
                    if (*(s32 *) (self + 0x3218) != o->f4) {
                        func_020c15f0(6, 1, 0);
                    }
                }
                return 1;
            }
        }
    }
    return 0;
}
}
