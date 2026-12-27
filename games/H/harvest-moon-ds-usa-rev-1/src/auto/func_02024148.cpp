#include "m2c.h"
class V {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void v3();
};
extern "C" {
extern u8 data_021cba94;
extern u16 data_021cba9a;
extern u16 data_021cba9e;
extern u16 data_021cbaa0;
extern u16 data_021cba9c;
extern u16 data_021838fc[];
extern char data_0217f350[];
s32 func_02005238(u16 *, u16 *, u16 *);
void func_020cb74c(s32, s32);
}
struct R {
    void *vt;
    u16 x, y, w, h;
};
struct Sel {
    s32 a, b, c;
};
struct Obj {
    u8 pad0[8];
    Sel *sel;
    s32 pad1;
    u32 count;
};
extern "C" s32 func_02024148(Obj *o) {
    u8 *self = (u8 *) o;
    ((V *) (self + 0x16b0))->v3();
    if (*(s32 *) (self + 0x16ec) != 2 && (data_021cba94 & 8)) {
        u16 hx, hy;
        R r;
        u32 i;
        R *pr;
        s32 found;
        u16 w = (o->count > 2 ? 1 : 2) * 0x70;
        for (i = 0; i < o->count; i++) {
            r.vt  = data_0217f350;
            r.x   = ((i >> 1) * 16 + 1) * 8;
            r.y   = ((i & 1) * 2 + 3) * 8;
            r.w   = w;
            pr    = &r;
            r.h   = data_021838fc[0x36];
            found = 0;
            hx    = r.x + r.w - 1;
            if (func_02005238(&data_021cbaa0, &r.x, &hx) != 0) {
                hy = pr->y + pr->h - 1;
                if (func_02005238(&data_021cba9c, &pr->y, &hy) != 0) {
                    found = 1;
                }
            }
            if (found) {
                *(u32 *) (self + 0x16a8) = i;
                o->sel->c                = i;
            }
        }
    } else {
        u16 trg  = data_021cba9a;
        u16 keys = trg | data_021cba9e;
        u32 cur  = *(u32 *) (self + 0x16a8);
        u32 n    = o->count;
        u32 hi   = cur >> 1;
        u32 lo   = cur & 1;
        if (n > 2) {
            n = hi == 0 ? 2 : n - 2;
        }
        if (keys & 0x40) {
            lo = lo == 0 ? n - 1 : lo - 1;
        } else if (keys & 0x80) {
            lo = lo == n - 1 ? 0 : lo + 1;
        } else if (keys & 0x30) {
            hi = hi == 0 ? 1 : 0;
        }
        *(u32 *) (self + 0x16a8) = lo + hi * 2;
        if (*(u32 *) (self + 0x16a8) > o->count - 1) {
            *(u32 *) (self + 0x16a8) = o->count - 1;
        }
        if (*(u32 *) (self + 0x16a8) != cur) {
            func_020cb74c(0x6b, 2);
            o->sel->c = *(u32 *) (self + 0x16a8);
        } else if ((trg & 1) | (*(s32 *) (self + 0x16ec) == 2)) {
            func_020cb74c(0x65, 2);
            o->sel->b               = *(u32 *) (self + 0x16a8);
            *(u8 *) (self + 0x16ac) = 1;
        }
    }
    return 1;
}
