#include "m2c.h"
struct E {
    u8 b0 : 1;
    u8 b1 : 1;
    u8 b2 : 1;
    u8 b37 : 5;
    u8 kind;
    u8 p2, p3;
    u16 v4;
    u16 v6;
    s16 v8;
    u16 va;
};
struct T {
    u16 v[5];
};
struct A {
    u8 p[0xa];
    u8 f;
    u8 p2;
    s32 id;
};
struct P {
    s16 x;
    u16 y;
};
union Q {
    struct {
        u16 a, b;
    } w;
    struct {
        s16 x;
        u8 lo, hi;
    } c;
    Q() {}
    Q(const Q &o) {
        w.a = o.w.a;
        w.b = o.w.b;
    }
};
struct O {
    u8 pad0[4];
    s32 id;
    u8 f8, f9, fa, p3;
    s32 fc;
    u8 pad1[0x3c];
    u8 f4c, f4d, f4e;
    s8 f4f;
    s8 f50;
    u8 pad2[0x23];
    s32 f74;
};
extern "C" {
extern u8 *data_021c8c5c;
extern struct {
    u8 pad_0[0x46];
    T unk_46[1];
} data_0215d114;
extern u16 data_0215d1a8;
extern s8 data_0217c7e8[];
void func_02002228(s32, void *);
s8 *func_020f3610(O *);
s32 func_020be888(s32, s32 *, s32 *, s32);
void func_020e51e8(O *);
void func_020bebb4(s32, s32, s32, P *);
void func_020f3778(O *, s32, s32);
}
extern "C" {
void func_020c0f30(void *, Q *, s32, s32, s32);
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
void func_020e8948(O *self, s32 arg) {
    E *e = (E *) (data_021c8c5c + 0x5A54) + (self->id - 0x53);
    if (e->v8 == 0 || self->f4f == 0) {
        e->v8 = data_0215d114.unk_46[e->kind].v[self->f50];
        s32 x, y;
        if (func_020be888(self->fa ? self->fc : func_020f3610(self)[4], &x, &y, 0) != 0) {
            if (self->f4f == 1) {
                func_020e51e8(self);
                e->b2 = 1;
                P p;
                func_020bebb4(self->fa ? self->fc : func_020f3610(self)[4], x, y, &p);
                func_020f3778(self, x << 4, y << 4);
                Q r, q;
                {
                    s16 d = p.x;
                    q.w.b = data_0215d1a8;
                    q.c.x = d;
                }
                q.c.lo = p.y;
                r      = q;
                func_020c0f30(data_021c8c5c + 0xFD0, &r, 0, arg, 1);
                s32 t = self->f74;
                Msg m(0x14);
                func_02002228(t, &m);
            }
        } else {
            self->f4c = 1;
            e->v6     = 0;
            e->v4     = 0;
        }
        self->f4f = 1;
    } else {
        e->v8--;
    }
}
}
