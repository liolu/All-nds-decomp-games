/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
/* match; needs a volatile read in the first f2594 < 2 test (non-volatile forms tried: not matching) */
#include "m2c.h"
extern "C" {
extern s8 data_0217c7e8[];
}
struct S {
    s8 *v;
    u8 a, b, c, d;
};
struct Msg {
    s8 *p;
    s32 n;
    S s;
    s8 rest[24];
    Msg(s8 *q) {
        p   = data_0217c7e8;
        n   = 8;
        S x = {0};
        x.v = q;
        x.a = 0;
        x.b = 0;
        x.c = 0;
        s.v = x.v;
        s.a = x.a;
        s.b = x.b;
        s.c = x.c;
        s.d = x.d;
    }
};
extern "C" void func_02002228(s32, Msg *);
static inline void SendM(s32 h, s8 *q) {
    s8 *v = q;
    s32 u = h;
    Msg m(v);
    func_02002228(u, &m);
}
class O {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void v3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual s32 v7(s32);
};
struct Ent {
    s32 f0;
    s32 x;
    s32 y;
    s32 fC;
    u8 f10;
    u8 pad[0xB];
};
struct Cell {
    s8 a;
    s8 b;
    s8 c;
    s8 n;
    u8 pad[4];
};
struct T {
    s32 f0;
    s32 f4;
    s32 f8;
    u8 pC[0x2584 - 0xC];
    s32 f2584;
    s32 f2588;
    s32 f258C;
    s32 f2590;
    u8 f2594;
    u8 f2595;
    u8 p2596[2];
    O o1;
    u8 p259C[0x25D4 - 0x259C];
    s32 f25D4;
    u8 p25D8[4];
    O o2;
    u8 p25E0[0x2618 - 0x25E0];
    s32 f2618;
    u8 p261C[0x2638 - 0x261C];
    Ent ent[21];
    Cell cell[(0x5F3C - 0x2884) / 8];
    O o3;
};
struct A {
    u8 pad[0x645];
    u8 kind;
};
struct B {
    u8 pad[0x3C];
    s32 state;
};
extern "C" {
extern u8 data_021c8cd0;
extern u8 data_021c8cd1;
extern u16 data_021c8cd8;
extern u16 data_021c8cdc;
s32 func_02025864(T *, s32);
s32 func_020c7660(s32);
A *func_02121198(s32);
B *func_02121370(s32, s32);
void func_02027480(T *);
s32 func_02028728(u16, u16);
s32 func_020288f0(T *, s32);
s32 func_020264d4(T *, s32, s32);
void func_020263cc(T *);
s32 func_020267f0(T *, s32, s32);
void func_02027544(T *, s32);
s32 func_020b5190(Cell *, s32);
void func_02002228(s32, Msg *);
s32 func_02028848(T *, s32);
s32 func_02028690(s32);
s32 func_020286c0(s32);

s32 func_02026b88(T *self, s32 arg1) {
    s32 r = func_02025864(self, arg1);
    r     = (r | func_020c7660(0)) ? 1 : 0;
    self->o1.v3();
    self->o2.v3();
    if (func_02121198(arg1)->kind == 4 || func_02121198(arg1)->kind == 6 || func_02121370(arg1, 0)->state == 0x20 ||
        func_02121370(arg1, 0)->state == 0x1D || func_02121370(arg1, 0)->state == 0x2B) {
        return r;
    }
    if (!r) {
        s32 old = self->f258C;
        if (self->f25D4 == 2) {
            self->f258C = old <= 0 ? self->f2584 : old - 1;
        }
        if (self->f2618 == 2) {
            self->f258C = self->f258C >= self->f2584 ? 0 : self->f258C + 1;
        }
        if (self->f258C != old) {
            func_02027480(self);
            self->f2595 = 1;
            self->f2588 = 3;
        }
        s32 p = (self->f25D4 & 2) ? 1 : 0;
        s32 q = (self->f2618 & 2) ? 1 : 0;
        r     = (p | q) ? 1 : 0;
    }
    if (!r) {
        if (data_021c8cd0 & 0x10) {
            switch (self->f2588) {
                case 1:
                    self->f2588 = 2;
                    break;
                case 2:
                    break;
                case 3:
                    self->f2588 = 0;
                default:
                    self->f2588 = 1;
                    break;
            }
        } else if (self->f2588 != 0) {
            switch (self->f2588) {
                case 3:
                    self->f2588 = 0;
                    break;
                default:
                    self->f2588 = 3;
                    break;
            }
        }
        if (self->f2588 == 1) {
            s32 i = func_02028728(data_021c8cdc, data_021c8cd8);
            if (i != -1) {
                if (self->f2590 != -1) {
                    if (self->f2590 == func_020288f0(self, i)) {
                        if (self->f2594 < 2) {
                            r = func_020264d4(self, self->f2590, -1);
                            func_020263cc(self);
                        } else {
                            func_020263cc(self);
                        }
                    } else if (self->f2594 >= 2) {
                        r = func_020267f0(self, self->f2590, func_020288f0(self, i));
                        func_020263cc(self);
                    } else {
                        r = func_020264d4(self, self->f2590, func_020288f0(self, i));
                        func_020263cc(self);
                    }
                } else {
                    Cell *c     = &self->cell[i];
                    self->f2590 = func_020288f0(self, i);
                    self->f2594 = c->n > 1 ? 0 : 2;
                    func_02027544(self, i);
                    if (data_021c8cd1 == 0 && func_020b5190(c, self->o3.v7(0))) {
                        s32 q = self->o3.v7(0);
                        SendM(self->f8, (s8 *) q);
                    }
                }
            } else {
                func_020263cc(self);
            }
        } else if (self->f2588 == 3) {
            if (self->f2590 != -1) {
                s32 i = func_02028848(self, self->f2590);
                if (i != -1) {
                    Ent *e = &self->ent[i];
                    s32 j  = func_02028728((u16) (e->x >> 8), (u16) (e->y >> 8));
                    e->f10 = 1;
                    e->x   = (func_02028690(i) + 8) << 8;
                    e->y   = (func_020286c0(i) + 8) << 8;
                    if (i != j && j != -1) {
                        r = func_020267f0(self, self->f2590, func_020288f0(self, j));
                        func_020263cc(self);
                    }
                }
            }
        } else if (self->f2588 == 2) {
            if (self->f2590 != -1) {
                s32 i = func_02028848(self, self->f2590);
                s32 j = func_02028728(data_021c8cdc, data_021c8cd8);
                if (i == j) {
                    if (*(volatile u8 *) &self->f2594 < 2) {
                        self->f2594++;
                        if (self->f2594 >= 2) {
                            func_02027544(self, j);
                        }
                    } else {
                        Ent *e = &self->ent[i];
                        e->f10 = 0;
                        e->x   = data_021c8cdc << 8;
                        e->y   = data_021c8cd8 << 8;
                    }
                    r = 1;
                } else if (self->f2594 >= 2) {
                    Ent *e = &self->ent[i];
                    e->f10 = 0;
                    r      = 1;
                    e->x   = data_021c8cdc << 8;
                    e->y   = data_021c8cd8 << 8;
                } else {
                    func_020263cc(self);
                }
            }
        }
    } else if (self->f2594 >= 2) {
        s32 i = func_02028848(self, self->f2590);
        if (i != -1) {
            Ent *e = &self->ent[i];
            e->f10 = 1;
            e->x   = (func_02028690(i) + 8) << 8;
            e->y   = (func_020286c0(i) + 8) << 8;
        }
    }
    return r;
}
}
