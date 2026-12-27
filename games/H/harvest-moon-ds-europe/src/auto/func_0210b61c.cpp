#include "m2c.h"
struct D {
    u8 p[0x10];
    s16 a;
    u8 b;
    u8 c;
};
struct O {
    u8 p0[0x10];
    s32 x;
    s32 y;
    u8 p1[0x1DC - 0x18];
    D *d;
    u8 p2[0x20C - 0x1E0];
    void *h;
};
struct Msg {
    void *vt;
    s32 n;
    s32 pad[8];
};
struct Pt {
    s16 x;
    u16 y;
};
extern "C" {
extern char data_02174b3c[];
s8 *func_020ea0b0(O *);
s32 func_020ebb3c(s32, s32);
s32 func_020f2414(s32, Pt *);
s32 func_020b100c(s32, s32, s32, Pt *);
void func_0210efc4(void *, void *, s32, s32);
void func_020022e8(void *, void *);
}
static inline void send(void *h, Msg *m, s32 n) {
    m->vt = data_02174b3c;
    m->n  = n;
    func_020022e8(h, m);
}
extern "C" {
s32 func_0210b61c(O *o) {
    s32 id = func_020ea0b0(o)[4];
    s32 tx, ty;
    Pt pt;
    switch (func_020ea0b0(o)[5]) {
        case 0:
            tx = o->x >> 12;
            ty = (o->y - 0x1000) >> 12;
            break;
        case 1:
            tx = (o->x + 0x1000) >> 12;
            ty = o->y >> 12;
            break;
        case 2:
            tx = o->x >> 12;
            ty = (o->y + 0x1000) >> 12;
            break;
        case 3:
            tx = (o->x - 0x1000) >> 12;
            ty = o->y >> 12;
            break;
    }
    if (id == 0x35) {
        s32 py = ty << 12;
        s32 px = tx << 12;
        s32 r  = func_020ebb3c(px, py);
        if (r != -1) {
            if (func_020f2414(r, &pt)) {
                Msg m;
                o->d->a = pt.x;
                o->d->b = pt.y;
                o->d->c = 1;
                func_0210efc4((u8 *) o + 0x98, &o->d->a, px + 0x800, py + 0x800);
                send(o->h, &m, 0xB);
                return 1;
            }
        }
    } else {
        if (func_020b100c(id, tx, ty, &pt)) {
            Msg m;
            o->d->a = pt.x;
            o->d->b = pt.y;
            o->d->c = 1;
            func_0210efc4((u8 *) o + 0x98, &o->d->a, (tx << 12) + 0x800, (ty << 12) + 0x800);
            send(o->h, &m, 0xB);
            return 1;
        }
    }
    return 0;
}
}
