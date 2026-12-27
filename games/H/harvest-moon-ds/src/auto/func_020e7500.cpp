/* compiler: 2.0/base */
/* matched: inline helper builds P and passes it by value */
#include "m2c.h"
static inline void clr(void *p) {
    s16 *z = (s16 *) p;
    z[0]   = 0;
    z[1]   = 0;
}
struct P {
    s16 x;
    u16 y;
    P() {
        clr(this);
    }
    P(const P &o) {
        *(u16 *) &x = *(const u16 *) &o.x;
        y           = o.y;
    }
};
struct O {
    u8 pad0[4];
    s32 id;
    u8 pad1[0x34];
    s32 f3c;
    u8 pad2[0x10];
    s8 f50;
    u8 pad3[3];
    s16 f54;
    u8 pad4[0x1e];
    s32 f74;
};
extern "C" {
extern u8 *data_021c8c5c;
extern u8 data_0215d26c[];
extern s8 data_0217c7e8[];
void func_02002228(s32, void *);
s32 func_020c9f74(s32);
void func_020f3a94(O *, s32);
void func_020f39e4(O *, s32);
s32 func_020f2f24(void *, s32, s16 *);
void func_020e51e8(O *);
void func_020c0f30(void *, P *, s32, s32, s32);
}
static inline void spawn(void *m, P pos, s32 a, s32 b, s32 c) {
    func_020c0f30(m, &pos, a, b, c);
}
static inline void make(O *o, const s16 &x, s32 arg) {
    P q;
    q.x              = x;
    ((u8 *) &q.y)[1] = o->id == 0x83 ? 2 : 1;
    spawn(data_021c8c5c + 0xFD0, q, 0, arg, 1);
}
struct Msg {
    s8 *p;
    s32 n;
    s8 rest[32];
    Msg(s32 q) {
        p = data_0217c7e8;
        n = q;
    }
};
extern "C" {
void func_020e7500(O *self, s32 a, s32 arg) {
    if (self->f54 == 0) {
        if (self->f3c == 3) {
            func_020f3a94(self, 0);
        } else {
            func_020f3a94(self, func_020c9f74(1) ? 0 : 5);
        }
        func_020f39e4(self, func_020c9f74(3));
        self->f54 = func_020c9f74(0x78) + 0x78;
    }
    s16 p;
    if (func_020f2f24((u8 *) self + 0x40, data_0215d26c[self->f50], &p) != 0) {
        func_020e51e8(self);
        u8 *e = data_021c8c5c + 0x254 + 0x5800 + (self->id - 0x53) * 0xC;
        *e |= 4;
        func_020f3a94(self, 3);
        self->f54 = 0x78;
        make(self, p, arg);
        s32 t = self->f74;
        Msg m(0x14);
        func_02002228(t, &m);
        t = self->f74;
        Msg m2(0x15);
        func_02002228(t, &m2);
    }
    self->f54--;
}
}
