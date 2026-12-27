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
extern s8 *func_020ea090();
extern void func_020ea3b0(S *, s32, s32);
extern void func_020ea5a0(S *, s32, s32);
extern R *func_02118c14(s32, s32);
extern void func_02126ee4(s32, u8 *, s32);
void func_0211f97c(S *self, s32 a1, s32 a2) {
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
            v = func_020ea090(self)[4];
        }
        t = func_02118c14(a1, a2);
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
                func_02126ee4(0x21, self->f20, a2);
            }
        }
    } else {
        self->f9 = 0;
        if (self->fa != 0) {
            v = self->fc;
        } else {
            v = func_020ea090(self)[4];
        }
        t = func_02118c14(a1, a2);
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
                func_02126ee4(0x21, self->f20, a2);
            }
        }
    }
    if (r4 == 0) {
        return;
    }
    func_020ea3b0(self, 0x21, a2);
    func_020ea5a0(self, self->f3c, func_020ea090(self)[5]);
}
