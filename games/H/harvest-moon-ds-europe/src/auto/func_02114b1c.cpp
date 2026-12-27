#include "m2c.h"
struct D {
    u8 p[0xC];
    s16 n;
    s8 kind;
};
struct S {
    u8 p0[0x1DC];
    D *d;
    u8 *m;
    u8 p1[0x28];
    s32 f20c;
    u8 p2[0x11B];
    u8 f32b;
    u8 p3[2];
    u8 f32e, f32f, f330, f331, f332, f333, f334;
};
extern "C" {
extern s8 data_02174b3c[];
s8 *func_020ea0b0(S *);
u32 func_020bc018(s32);
s32 func_020a0cec(s32);
void func_02127e84(void *, s32, s32, s32, s32, s32, s32, s32, s32);
void func_020022e8(s32, void *);
s32 func_02114738(S *);
s32 func_02114a70(S *);
s32 func_02114130(S *, s32);
s32 func_02114980(S *);
s32 func_021148dc(S *);
s32 func_020acaec(s32);
}
struct Msg {
    s8 *vt;
    s32 n;
    s8 rest[32];
    Msg(s32 k) {
        vt = data_02174b3c;
        n  = k;
    }
};
extern "C" {
s32 func_02114b1c(S *self) {
    if (*(s32 *) (self->m + 0x368) != 0) {
        return 0;
    }
    if (self->f332) {
        self->f332 = 0;
        if (func_020ea0b0(self)[4] == 9) {
            u32 v = func_020bc018(0);
            if (v >= 200) {
                if (func_020a0cec(0x6B) == 0) {
                    func_02127e84(self->m + 8, 0x6B, 0, 0, 0, 0, 0, 0, 0);
                    return 1;
                }
                if (v >= 500 && func_020a0cec(0x6C) == 0) {
                    func_02127e84(self->m + 8, 0x6C, 0, 0, 0, 0, 0, 0, 0);
                    return 1;
                }
            }
        }
        if (func_020ea0b0(self)[4] == 6) {
            if (func_020bc018(1) >= 200 && func_020a0cec(0x3E) == 0) {
                func_02127e84(self->m + 8, 0x3E, 0, 0, 0, 0, 0, 0, 0);
                return 1;
            }
            if (func_020bc018(2) >= 100 && func_020a0cec(0x282) == 0) {
                func_02127e84(self->m + 8, 0x282, 0, 0, 0, 0, 0, 0, 0);
                return 1;
            }
        }
        return 1;
    }
    if (self->f32e) {
        {
            s32 h = self->f20c;
            Msg m(0xF);
            func_020022e8(h, &m);
        }
        self->f32e = 0;
        if (func_02114738(self)) {
            return 1;
        }
    }
    if (self->f331) {
        self->f331 = 0;
        if (func_02114a70(self)) {
            return 1;
        }
    }
    if (self->f32f) {
        {
            s32 h = self->f20c;
            Msg m(0x12);
            func_020022e8(h, &m);
        }
        self->f32f = 0;
        if (self->f32b) {
            self->f32b = 0;
            if (func_02114130(self, self->d->n)) {
                return 1;
            }
        }
    }
    if (self->f330) {
        {
            s32 h = self->f20c;
            Msg m(0x15);
            func_020022e8(h, &m);
        }
        self->f330 = 0;
        if (func_02114980(self)) {
            return 1;
        }
    }
    if (self->f333) {
        self->f333 = 0;
        if (func_021148dc(self)) {
            return 1;
        }
    }
    if (self->f334) {
        {
            s32 h = self->f20c;
            Msg m(0xE);
            func_020022e8(h, &m);
        }
        {
            s32 h = self->f20c;
            Msg m(0x16);
            func_020022e8(h, &m);
        }
        self->f334 = 0;
        for (s32 i = 0; i < 0x50; i++) {
            if (func_020acaec(i) == 0) {
                return 0;
            }
        }
        if (func_020a0cec(0x33C) == 0) {
            func_02127e84(self->m + 8, 0x33C, 0, 0, 0, 0, 0, 0, 0);
            return 1;
        }
    }
    return 0;
}
}
