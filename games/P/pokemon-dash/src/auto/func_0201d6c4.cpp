/* compiler: 1.2/b56 */
/* compiler: 1.2/b56 */
#include "m2c.h"

struct Vec3 {
    s32 v[3];
};
struct Q {
    u8 unk_0[0x10];
    s32 f10;
};
struct Obj {
    s32 rc;
    u32 unk_8[3];
    u32 flags;
    u8 unk_18[0x64 - 0x18];
    Q *q;
    u8 unk_68[4];
    Vec3 pos;
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void f2c(void *);
};
struct E {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fc;
    s32 f10;
    s32 f14;
    s32 f18;
};
struct W {
    u8 unk_0[0xe4];
    s32 fe4;
};
struct T {
    u8 unk_0[8];
    W *p8;
    E *arr;
    s32 f10;
    s32 f14;
    Obj *h18;
    s32 f1c;
    s32 f20;
    s32 f24;
};

extern "C" {
void func_02004864(Obj **, W *);
void func_02005338(Obj **, W *, s32);
void func_020059fc(Vec3 *, s32, s32, s32);
s32 func_0200d5c0(s32);
void func_02062ff8(s32, s32, s32);
void func_02063070(s32, s32, s32);
void func_02063a0c(s32, s32);
void func_020639e4(s32, s32);
void func_02088ffc(Obj *, s32, s32);
s32 func_ov001_020dc6f8(s32, s32);

void func_0201d6c4(T *t) {
    Obj *sp0;
    Obj *sp4;
    Obj *sp8;
    Obj *spC;
    Vec3 v10;
    Vec3 v1c;
    Vec3 v28;
    E *e;
    s32 k;
    Vec3 *p;
    s32 m;
    s32 res;
    Obj *old;
    Obj *o;

    if (t->p8->fe4 == 1) {
        return;
    }
    func_02004864(&sp0, t->p8);
    p = &sp0->pos;
    if (sp0) {
        sp0->rc--;
        if (sp0->rc == 0 && sp0) {
            sp0->v1();
        }
    }
    sp0 = 0;
    e   = t->arr;
    while (e->f0 != 0) {
        if (func_0200d5c0(e->f4) <= p->v[0] && p->v[0] < func_0200d5c0(e->f10) && func_0200d5c0(e->fc) <= p->v[2] &&
            p->v[2] < func_0200d5c0(e->f18)) {
            break;
        }
        e++;
    }
    k   = e->f0;
    res = func_ov001_020dc6f8(p->v[0] << 7, p->v[2] << 7);
    switch (t->f10) {
        case 0:
            if (p->v[1] > 0x7e5a) {
                return;
            }
            if (res == 0) {
                return;
            }
            switch (k) {
                case 1:
                    t->f10 = 1;
                    t->f14 = 0;
                    t->f1c = 0;
                    t->f20 = 0xf;
                    func_02005338(&sp4, t->p8, 0x291);
                    if (&sp4 != &t->h18 && sp4 != t->h18) {
                        if (sp4) {
                            sp4->rc++;
                        }
                        old = t->h18;
                        if (old) {
                            old->rc--;
                            if (old->rc == 0 && t->h18) {
                                t->h18->v1();
                            }
                        }
                        t->h18 = sp4;
                    }
                    if (sp4) {
                        sp4->rc--;
                        if (sp4->rc == 0 && sp4) {
                            sp4->v1();
                        }
                    }
                    sp4 = 0;
                    func_02088ffc(t->h18, 0x28291000, 0);
                    o = t->h18;
                    func_020059fc(&v10, 0, 0x100, 0);
                    o->f2c(&v10);
                    func_020639e4(t->h18->q->f10, 9);
                    t->f24 = 0x1b;
                    break;
                case 2:
                    t->f10 = 2;
                    t->f14 = 0;
                    t->f1c = 0;
                    t->f20 = 0xf;
                    func_02005338(&sp8, t->p8, 0x292);
                    if (&sp8 != &t->h18 && sp8 != t->h18) {
                        if (sp8) {
                            sp8->rc++;
                        }
                        old = t->h18;
                        if (old) {
                            old->rc--;
                            if (old->rc == 0 && t->h18) {
                                t->h18->v1();
                            }
                        }
                        t->h18 = sp8;
                    }
                    if (sp8) {
                        sp8->rc--;
                        if (sp8->rc == 0 && sp8) {
                            sp8->v1();
                        }
                    }
                    sp8 = 0;
                    func_02088ffc(t->h18, 0x28292000, 0);
                    o = t->h18;
                    func_020059fc(&v1c, 0, 0x100, 0);
                    o->f2c(&v1c);
                    func_020639e4(t->h18->q->f10, 9);
                    t->f24 = 0x1c;
                    break;
                case 3:
                    t->f10 = 3;
                    t->f14 = 0;
                    t->f1c = 0;
                    t->f20 = 0x18;
                    func_02005338(&spC, t->p8, 0x293);
                    if (&spC != &t->h18 && spC != t->h18) {
                        if (spC) {
                            spC->rc++;
                        }
                        old = t->h18;
                        if (old) {
                            old->rc--;
                            if (old->rc == 0 && t->h18) {
                                t->h18->v1();
                            }
                        }
                        t->h18 = spC;
                    }
                    if (spC) {
                        spC->rc--;
                        if (spC->rc == 0 && spC) {
                            spC->v1();
                        }
                    }
                    spC = 0;
                    func_02088ffc(t->h18, 0x28293000, 0);
                    o = t->h18;
                    func_020059fc(&v28, 0, 0x100, 0);
                    o->f2c(&v28);
                    func_020639e4(t->h18->q->f10, 9);
                    t->f24 = 0x1a;
                    break;
            }
            if (t->f24 == -1) {
                return;
            }
            func_02063070(0, t->f24, 0);
            return;
        case 1:
        case 2:
        case 3:
            t->f1c++;
            switch (t->f14) {
                case 0:
                    t->h18->flags &= ~0x80;
                    m = t->f20 * t->f1c;
                    func_02063a0c(t->h18->q->f10, m / 60);
                    if (t->f1c == 0x3c) {
                        t->f14 = 1;
                    }
                    return;
                case 1:
                    if (t->f10 == k && p->v[1] <= 0x7e5a && res != 0) {
                        return;
                    }
                    t->f14 = 2;
                    t->f1c = 0;
                    return;
                case 2:
                    t->h18->flags &= ~0x80;
                    m = t->f20 * (0x3c - t->f1c);
                    func_02063a0c(t->h18->q->f10, m / 60);
                    if (t->f1c != 0x3c) {
                        return;
                    }
                    t->f10 = 0;
                    old    = t->h18;
                    if (old) {
                        old->rc--;
                        if (old->rc == 0 && t->h18) {
                            t->h18->v1();
                        }
                    }
                    t->h18 = 0;
                    func_02062ff8(0, t->f24, 0x3c);
                    t->f24 = -1;
                    return;
            }
            return;
    }
}
}
