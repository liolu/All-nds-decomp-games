/* compiler: 1.2/b56 */
#include "m2c.h"

struct Vec3 {
    s32 v[3];
};
struct Q {
    u8 pad[0x10];
    s32 f10;
};
struct Obj {
    s32 rc;
    u32 pad[3];
    u32 flags;
    u8 pad2[0x64 - 0x18];
    Q *q;
    virtual void v0();
    virtual void v1();
    virtual s32 v2();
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
struct C {
    void *vp;
    s32 rc;
    Obj *slot;
    s32 xc;
};
extern u8 data_020ccfdc[];
extern u8 data_020cd140[];
extern u8 data_020cd10c[];
struct T {
    u8 pad0[0xa0];
    Obj *oa0;
    u8 pad1[0x10c - 0xa4];
    Obj *o10c;
    u8 pad2[0x180 - 0x110];
    u8 b180;
};

extern "C" {
extern s32 data_020d5164;
void *func_02082044(s32);
void func_02005338(Obj **, s32, s32);
void func_020059fc(Vec3 *, s32, s32, s32);
s32 func_02030e7c(T *, s32, s32);
void func_02008d40(T *, s32, s32);
void func_020639e4(s32, s32);
s32 func_02088ffc(Obj *, s32, s32);
s32 func_0202e818(void);
void func_0202457c(s32, Obj **);
void func_02063070(s32, s32, s32);

s32 func_02008de8(T *t, s32 a1, s32 a2) {
    Obj *sp0;
    Obj *sp4;
    Obj *sp8;
    Vec3 sp0c;
    Vec3 sp18;
    Vec3 sp24;
    Vec3 sp30;
    s32 r5;
    s32 r6;
    s32 r7;
    s32 k;
    Obj *old;
    s32 w;
    C *c;

    r7 = a2;
    r5 = (t->oa0 == 0);
    if (func_02030e7c(t, a1, 0) == 0) {
        if (t->oa0 == 0) {
            old = t->o10c;
            if (old) {
                old->rc--;
                if (old->rc == 0 && t->o10c) {
                    t->o10c->v1();
                }
            }
            t->o10c = 0;
            if (r5 == 0) {
                func_02008d40(t, 6, 0);
            }
        }
        return 0;
    }
    r6 = t->oa0->v2();
    r5 = 0x28000000;
    k  = 6;
    switch (r6) {
        case 0x1d3:
            r5 = 0x28215002;
            k  = 7;
            break;
        case 0x1d4:
            r5 = 0x28215005;
            k  = 8;
            break;
        case 0x1d5:
            r5 = 0x28215004;
            k  = 9;
            break;
        case 0x1d6:
            r5 = 0x28215006;
            k  = 10;
            break;
        case 0x1d7:
            r5 = 0x28215000;
            k  = 11;
            break;
        case 0x1d8:
            r5 = 0x28215003;
            k  = 12;
            break;
        case 0x1d9:
            r5 = 0x28215001;
            k  = 13;
            break;
    }
    func_02008d40(t, k, r7);
    if (r5 == 0x28000000) {
        old = t->o10c;
        if (old) {
            old->rc--;
            if (old->rc == 0 && t->o10c) {
                t->o10c->v1();
            }
        }
        t->o10c = 0;
    } else {
        if (t->o10c == 0) {
            func_020059fc(&sp24, -0x2e00, 0x12000, -0x2a00);
            sp0c = sp24;
            func_02005338(&sp0, data_020d5164, 0x215);
            if (&sp0 != &t->o10c && sp0 != t->o10c) {
                if (sp0) {
                    sp0->rc++;
                }
                old = t->o10c;
                if (old) {
                    old->rc--;
                    if (old->rc == 0 && t->o10c) {
                        t->o10c->v1();
                    }
                }
                t->o10c = sp0;
            }
            if (sp0) {
                sp0->rc--;
                if (sp0->rc == 0 && sp0) {
                    sp0->v1();
                }
            }
            sp0 = 0;
            func_020639e4(t->o10c->q->f10, 0x11);
            t->o10c->f2c(&sp0c);
        }
        func_02088ffc(t->o10c, r5, 0);
        t->o10c->flags &= ~0x80;
    }
    r7 = 0x28000000;
    switch (r6) {
        case 0x1d3:
            r7 = 0x28243002;
            break;
        case 0x1d4:
            r7 = 0x28243005;
            break;
        case 0x1d5:
            r7 = 0x28243004;
            break;
        case 0x1d6:
            r7 = 0x28243006;
            break;
        case 0x1d7:
            r7 = 0x28243000;
            break;
        case 0x1d8:
            r7 = 0x28243003;
            break;
        case 0x1d9:
            r7 = 0x28243001;
            break;
    }
    if (r7 != 0x28000000) {
        w = func_0202e818();
        func_020059fc(&sp30, 0, (w + 0xf) << 12, 0);
        sp18 = sp30;
        c    = (C *) func_02082044(0x10);
        if (c) {
            c->vp   = data_020ccfdc;
            c->rc   = 0;
            c->vp   = data_020cd140;
            c->vp   = data_020cd10c;
            c->slot = 0;
        }
        func_02005338(&sp4, data_020d5164, 0x243);
        if (&sp4 != &c->slot && sp4 != c->slot) {
            if (sp4) {
                sp4->rc++;
            }
            old = c->slot;
            if (old) {
                old->rc--;
                if (old->rc == 0 && c->slot) {
                    c->slot->v1();
                }
            }
            c->slot = sp4;
        }
        if (sp4) {
            sp4->rc--;
            if (sp4->rc == 0 && sp4) {
                sp4->v1();
            }
        }
        sp4 = 0;
        c->slot->f2c(&sp18);
        func_020639e4(c->slot->q->f10, w);
        c->xc = func_02088ffc(c->slot, r7, 0);
        sp8   = (Obj *) c;
        if (sp8) {
            sp8->rc++;
        }
        func_0202457c(data_020d5164, &sp8);
        if (sp8) {
            sp8->rc--;
            if (sp8->rc == 0 && sp8) {
                sp8->v1();
            }
        }
        sp8 = 0;
    }
    func_02063070(0, 2, 0);
    func_02063070(6, t->b180 != 0 ? 0x10 : 7, 0);
    return 1;
}
}
