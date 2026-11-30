/* compiler: 1.2/b56 */
#include "m2c.h"

struct Vec3 {
    s32 v[3];
};
struct Rot {
    u16 a, b, c;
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
    virtual void f1c(void *);
    virtual void v8();
    virtual void f24(void *);
    virtual void v10();
    virtual void f2c(void *);
};
struct P {
    u8 pad[0x14];
    u32 flags;
};
struct T {
    u8 pad0[0x10];
    P *p10;
    u8 pad1[4];
    Vec3 pos;
    u8 pad2[0x30 - 0x24];
    s32 f30;
    s32 f34;
    u8 pad3[0x74 - 0x38];
    s32 f74;
    u8 pad4[0x90 - 0x78];
    s32 f90;
    u8 pad5[2];
    u16 h96;
    u8 pad6[0x9c - 0x98];
    Obj *o9c;
    u8 pad7[0xac - 0xa0];
    s32 fac;
    u8 pad8[0xd4 - 0xb0];
    s32 fd4;
};

extern "C" {
extern s32 data_020d5164;
void func_02005338(Obj **, s32, s32);
void func_020059fc(Vec3 *, s32, s32, s32);
void func_0200d5c4(Rot *, s32, s32, s32);
void func_02011314(Obj **, s32, s32);
void func_020245b0(s32, Obj **, s32);
s32 func_0202e7ec(void);
void func_020639e4(s32, s32);
void func_02066574(Obj *, s32);
s32 func_02089358(Obj *, s32);
s32 func_020ad5f0(void);
u32 func_ov001_020dc6f8(s32, s32);

void func_020302cc(T *t) {
    Obj *sp0;
    Rot sp4;
    Obj *spC;
    Obj *sp10;
    Rot sp14;
    Vec3 sp1c;
    Vec3 sp28;
    Vec3 sp34;
    u32 r7;
    u16 r6;
    s32 r5;
    s32 r4;
    Obj *old;
    u32 *fp;

    r7 = func_ov001_020dc6f8(t->pos.v[0] << 7, t->pos.v[2] << 7);
    r6 = t->h96;
    r5 = 0;
    if (t->pos.v[1] == 0) {
        if (t->f30 != 0 || t->f34 != 0) {
            switch (r7) {
                case 1:
                    r5 = 0x1de;
                    break;
                case 3:
                    r5 = 0x1e2;
                    break;
                case 6:
                    r5 = 0x1df;
                    break;
                case 4:
                    r5 = 0x1de;
                    break;
                case 10:
                    r5 = 0x1e0;
                    break;
                case 7:
                    r5 = 0x1e0;
                    break;
            }
        }
        if (r7 == 0 || r7 == 7) {
            if (t->fd4 <= 0 && !(t->p10->flags & 0x80)) {
                t->fd4 = 8;
                func_02011314(&sp0, data_020d5164, 0x1e1);
                r4 = sp0->q->f10;
                func_020639e4(r4, func_0202e7ec());
                if (t->fac) {
                    Obj *o = sp0;
                    func_020059fc(&sp34, 0x2000, 0x1000, 0x2000);
                    o->f1c(&sp34);
                }
                sp0->flags &= ~0x80;
                sp1c = t->pos;
                sp1c.v[1] -= 0xa0;
                sp0->f2c(&sp1c);
                r4 = func_02089358(sp0, 0x281e1000);
                func_02066574(sp0, 1);
                spC = sp0;
                if (spC) {
                    spC->rc++;
                }
                func_020245b0(data_020d5164, &spC, r4);
                if (spC) {
                    spC->rc--;
                    if (spC->rc == 0 && spC) {
                        spC->v1();
                    }
                }
                old = sp0;
                spC = 0;
                if (old) {
                    old->rc--;
                    if (old->rc == 0 && sp0) {
                        sp0->v1();
                    }
                }
                sp0 = 0;
            } else {
                t->fd4--;
            }
            if (t->fac == 0) {
                if (t->f30 != 0 || t->f34 != 0) {
                    if (t->f74 == 6 || t->f74 == 9) {
                        r5 = 0x1e0;
                    } else if (r7 == 0 || (r7 == 7 && t->f90 != 7)) {
                        r5 = 0x1e0;
                        r6 = (u16) ((func_020ad5f0() * 4) % 0x10000);
                    }
                }
            } else {
                r5 = 0;
            }
        }
    }
    if (r5 == 0) {
        old = t->o9c;
        if (old) {
            old->rc--;
            if (old->rc == 0 && t->o9c) {
                t->o9c->v1();
            }
        }
        t->o9c = 0;
        return;
    }
    if (t->o9c == 0 || r5 != t->o9c->v2()) {
        func_02005338(&sp10, data_020d5164, r5);
        if (&sp10 != &t->o9c && sp10 != t->o9c) {
            if (sp10) {
                sp10->rc++;
            }
            old = t->o9c;
            if (old) {
                old->rc--;
                if (old->rc == 0 && t->o9c) {
                    t->o9c->v1();
                }
            }
            t->o9c = sp10;
        }
        if (sp10) {
            sp10->rc--;
            if (sp10->rc == 0 && sp10) {
                sp10->v1();
            }
        }
        sp10 = 0;
        r4   = t->o9c->q->f10;
        func_020639e4(r4, func_0202e7ec());
        func_02089358(t->o9c, 0x28000000 | (0x7fff000 & (r5 << 12)));
    }
    func_0200d5c4(&sp14, 0, 0, 0);
    sp4.a = sp14.a;
    sp4.b = sp14.b;
    sp4.c = sp14.c;
    sp4.b = r6 + 0x8000;
    t->o9c->f24(&sp4);
    sp28 = t->pos;
    sp28.v[1] -= 0xa0;
    t->o9c->f2c(&sp28);
    old = t->o9c;
    if (t->p10->flags & 0x80) {
        fp = &old->flags;
        *fp |= 0x80;
    } else {
        fp = &old->flags;
        *fp &= ~0x80;
    }
}
}
