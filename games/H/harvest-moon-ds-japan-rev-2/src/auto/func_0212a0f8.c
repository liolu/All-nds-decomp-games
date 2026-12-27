#include "m2c.h"
typedef struct {
    u8 pad0[8];
    u8 f8;
    u8 f9;
    u8 fa;
    u8 padb;
    s32 fc;
    u8 pad10[0x10];
    u8 f20[0x1C];
    s32 f3c;
    u8 pad40[0x34];
    s8 *f74;
} S;
typedef struct {
    s32 p0;
    s32 f4;
} R;
extern s8 *func_020f246c();
extern void func_020f20cc(S *, s32, s32);
extern void func_020f1dfc(S *, s32, s32);
extern R *func_021205c4(s32, s32);
extern void func_02130a3c(s32, u8 *, s32);
void func_0212a0f8(S *self, s32 a1, s32 a2) {
    s32 r4, v, w;
    R *t;
    if (*self->f74 == 0) {
        return;
    }
    r4 = 0;
    if (a2 != 0) {
        self->f8 = 0;
        if (self->fa != 0) {
            v = self->fc;
        } else {
            v = func_020f246c(self)[4];
        }
        t = func_021205c4(a1, a2);
        if (t != 0) {
            w = t->f4;
        } else {
            w = -1;
        }
        if (v == w) {
            self->f8 = 1;
            if (self->f9 == 0) {
                r4 = 1;
            } else {
                func_02130a3c(0x21, self->f20, a2);
            }
        }
    } else {
        self->f9 = 0;
        if (self->fa != 0) {
            v = self->fc;
        } else {
            v = func_020f246c(self)[4];
        }
        t = func_021205c4(a1, a2);
        if (t != 0) {
            w = t->f4;
        } else {
            w = -1;
        }
        if (v == w) {
            self->f9 = 1;
            if (self->f8 == 0) {
                r4 = 1;
            } else {
                func_02130a3c(0x21, self->f20, a2);
            }
        }
    }
    if (r4 == 0) {
        return;
    }
    func_020f20cc(self, 0x21, a2);
    func_020f1dfc(self, self->f3c, func_020f246c(self)[5]);
}
