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
extern s8 data_0217f588[];
s8 *func_020f5038(S *);
u32 func_020c6ef4(s32);
s32 func_020abbd0(s32);
void func_02132df0(void *, s32, s32, s32, s32, s32, s32, s32, s32);
void func_02002228(s32, void *);
s32 func_0211f6c4(S *);
s32 func_0211f9fc(S *);
s32 func_0211f0bc(S *, s32);
s32 func_0211f90c(S *);
s32 func_0211f868(S *);
s32 func_020b79c8(s32);
}
struct Msg {
    s8 *vt;
    s32 n;
    s8 rest[32];
    Msg(s32 k) {
        vt = data_0217f588;
        n  = k;
    }
};
extern "C" {
s32 func_0211faa8(S *self) {
    if (*(s32 *) (self->m + 0x364) != 0) {
        return 0;
    }
    if (self->f332) {
        self->f332 = 0;
        if (func_020f5038(self)[4] == 9) {
            u32 v = func_020c6ef4(0);
            if (v >= 200) {
                if (func_020abbd0(0x6B) == 0) {
                    func_02132df0(self->m + 8, 0x6B, 0, 0, 0, 0, 0, 0, 0);
                    return 1;
                }
                if (v >= 500 && func_020abbd0(0x6C) == 0) {
                    func_02132df0(self->m + 8, 0x6C, 0, 0, 0, 0, 0, 0, 0);
                    return 1;
                }
            }
        }
        if (func_020f5038(self)[4] == 6) {
            if (func_020c6ef4(1) >= 200 && func_020abbd0(0x3E) == 0) {
                func_02132df0(self->m + 8, 0x3E, 0, 0, 0, 0, 0, 0, 0);
                return 1;
            }
            if (func_020c6ef4(2) >= 100 && func_020abbd0(0x282) == 0) {
                func_02132df0(self->m + 8, 0x282, 0, 0, 0, 0, 0, 0, 0);
                return 1;
            }
        }
        return 1;
    }
    if (self->f32e) {
        {
            s32 h = self->f20c;
            Msg m(0xF);
            func_02002228(h, &m);
        }
        self->f32e = 0;
        if (func_0211f6c4(self)) {
            return 1;
        }
    }
    if (self->f331) {
        self->f331 = 0;
        if (func_0211f9fc(self)) {
            return 1;
        }
    }
    if (self->f32f) {
        {
            s32 h = self->f20c;
            Msg m(0x12);
            func_02002228(h, &m);
        }
        self->f32f = 0;
        if (self->f32b) {
            self->f32b = 0;
            if (func_0211f0bc(self, self->d->n)) {
                return 1;
            }
        }
    }
    if (self->f330) {
        {
            s32 h = self->f20c;
            Msg m(0x15);
            func_02002228(h, &m);
        }
        self->f330 = 0;
        if (func_0211f90c(self)) {
            return 1;
        }
    }
    if (self->f333) {
        self->f333 = 0;
        if (func_0211f868(self)) {
            return 1;
        }
    }
    if (self->f334) {
        {
            s32 h = self->f20c;
            Msg m(0xE);
            func_02002228(h, &m);
        }
        {
            s32 h = self->f20c;
            Msg m(0x16);
            func_02002228(h, &m);
        }
        self->f334 = 0;
        for (s32 i = 0; i < 0x50; i++) {
            if (func_020b79c8(i) == 0) {
                return 0;
            }
        }
        if (func_020abbd0(0x33C) == 0) {
            func_02132df0(self->m + 8, 0x33C, 0, 0, 0, 0, 0, 0, 0);
            return 1;
        }
    }
    return 0;
}
}
