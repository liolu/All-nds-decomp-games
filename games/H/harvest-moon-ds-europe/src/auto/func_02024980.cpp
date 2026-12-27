#include "m2c.h"
class V {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
};
struct P8 {
    s32 a;
    s32 f4;
    u32 f8;
};
struct Obj {
    u8 pad0[8];
    P8 *p;
    u32 n;
    u8 pad10[0x16ac - 0x10];
    u32 cur;
    u8 flag;
    u8 pad16b1[3];
    V *v;
    u8 pad16b8[0x16f0 - 0x16b8];
    s32 mode;
};
extern "C" {
extern void *data_02174920[];
extern u8 data_021c0e94;
extern u16 data_021c0e9a, data_021c0e9c, data_021c0e9e, data_021c0ea0;
extern u16 data_02179284[];
s32 func_020052f0(u16 *, u16 *, u16 *);
void func_020c0870(s32, s32);
}
struct R {
    void *vt;
    u16 x, y, w, h;
    R(u16 a, u16 b, u16 c, u16 d) {
        vt = data_02174920;
        x  = a;
        y  = b;
        w  = c;
        h  = d;
    }
};
extern "C" s32 func_02024980(Obj *self) {
    ((V *) ((u8 *) self + 0x16b4))->v3();
    if (self->mode != 2 && (data_021c0e94 & 8)) {
        u32 i;
        R *pr;
        s32 found;
        u16 w = 0x70 * (self->n > 3 ? 1 : 2);

        for (i = 0; i < self->n; i++) {
            R r((i / 3 * 16 + 1) * 8, (i % 3 * 2 + 1) * 8, w, data_02179284[0x37]);
            pr     = &r;
            found  = 0;
            u16 hx = r.x + r.w - 1;
            if (func_020052f0(&data_021c0ea0, &r.x, &hx)) {
                u16 hy = pr->y + pr->h - 1;
                if (func_020052f0(&data_021c0e9c, &pr->y, &hy)) {
                    found = 1;
                }
            }
            if (found) {
                self->cur   = i;
                self->p->f8 = i;
            }
        }
    } else {
        u32 c    = self->cur;
        u32 col  = c / 3;
        u32 rows = self->n;
        u16 keys = data_021c0e9a | data_021c0e9e;
        u32 row  = c % 3;
        if (rows > 3) {
            if (col == 0) {
                rows = 3;
            } else {
                rows -= 3;
            }
        }
        if (keys & 0x40) {
            if (row == 0) {
                row = rows - 1;
            } else {
                row--;
            }
        } else if (keys & 0x80) {
            if (row == rows - 1) {
                row = 0;
            } else {
                row++;
            }
        } else if (keys & 0x30) {
            col = col == 0 ? 1 : 0;
        }
        self->cur = row + col * 3;
        if (self->cur > self->n - 1) {
            self->cur = self->n - 1;
        }
        if (self->cur != c) {
            func_020c0870(0x6b, 2);
            self->p->f8 = self->cur;
        } else if ((data_021c0e9a & 1) | (self->mode == 2)) {
            func_020c0870(0x65, 2);
            self->p->f4 = self->cur;
            self->flag  = 1;
        }
    }
    return 1;
}
