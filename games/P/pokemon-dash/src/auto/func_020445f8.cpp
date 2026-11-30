/* compiler: 1.2/b56 */
#include "m2c.h"

struct Vec3 {
    s32 v[3];
};
struct Obj {
    s32 rc;
    u32 pad8;
    u32 f0c;
    u32 pad10, pad14;
    Vec3 pos;
    u8 pad24[0x60 - 0x24];
    s32 f60;
    virtual void v0();
    virtual void v1();
};
struct W {
    u8 pad[0x14];
    u32 flags;
};
struct A {
    u8 pad0[0x18];
    Vec3 pos;
    u8 pad1[0x60 - 0x24];
    s32 f60;
    u8 pad2[0xd8 - 0x64];
    s32 fd8;
    u8 pad3[0x120 - 0xdc];
    W *w120;
};
struct E {
    u32 flags;
    s32 f4;
    s32 f8;
    s32 fc;
    s32 f10;
    s32 f14;
    s32 f18;
    s32 f1c;
    s32 f20;
    s32 f24;
};

extern "C" {
extern s32 data_020d5164;
s32 func_0200d5c0(s32);
void func_020260dc(Obj **, s32, s32);
void func_02026134(Obj **, s32, s32);
void func_0202618c(Obj **, s32, s32);
void func_020261e4(Obj **, s32, s32);
void func_02044bf4(Obj **, void *);
s32 func_020819ac(s32, s32);

void func_020445f8(Vec3 *out, A *a, E *e, s32 *rp) {
    Obj *sp0;
    Obj *sp4;
    Obj *sp8;
    Obj *spC;
    Obj *sp10;
    Obj *sp14;
    Vec3 v;
    s32 r5;
    Obj *old;
    Obj *r4;
    Obj *cur;
    s32 *u;

    r5 = a->f60;
    if (e->flags & 1) {
        v.v[0] = e->f1c;
        v.v[1] = e->f20;
        v.v[2] = e->f24;
    } else {
        sp0 = 0;
        if (e->flags & 2) {
            func_020261e4(&sp8, data_020d5164, e->f1c);
            if (&sp8 != &sp0 && sp8 != sp0) {
                if (sp8) {
                    sp8->rc++;
                }
                old = sp0;
                if (old) {
                    old->rc--;
                    if (old->rc == 0 && sp0) {
                        sp0->v1();
                    }
                }
                sp0 = sp8;
            }
            if (sp8) {
                sp8->rc--;
                if (sp8->rc == 0 && sp8) {
                    sp8->v1();
                }
            }
            sp8 = 0;
        } else if (e->flags & 4) {
            func_0202618c(&spC, data_020d5164, e->f1c);
            if (&spC != &sp0 && spC != sp0) {
                if (spC) {
                    spC->rc++;
                }
                old = sp0;
                if (old) {
                    old->rc--;
                    if (old->rc == 0 && sp0) {
                        sp0->v1();
                    }
                }
                sp0 = spC;
            }
            if (spC) {
                spC->rc--;
                if (spC->rc == 0 && spC) {
                    spC->v1();
                }
            }
            spC = 0;
        } else if (e->flags & 8) {
            func_02026134(&sp10, data_020d5164, e->f1c);
            if (&sp10 != &sp0 && sp10 != sp0) {
                if (sp10) {
                    sp10->rc++;
                }
                old = sp0;
                if (old) {
                    old->rc--;
                    if (old->rc == 0 && sp0) {
                        sp0->v1();
                    }
                }
                sp0 = sp10;
            }
            if (sp10) {
                sp10->rc--;
                if (sp10->rc == 0 && sp10) {
                    sp10->v1();
                }
            }
            sp10 = 0;
        } else if (e->flags & 0x10) {
            func_020260dc(&sp4, data_020d5164, e->f1c);
            r4 = sp4;
            if (r4 == 0 || !((*(Obj *volatile *) &sp4)->f0c & 0x10)) {
                func_02044bf4(&sp14, &a->fd8);
                if (&sp14 != &sp4 && sp14 != sp4) {
                    if (sp14) {
                        sp14->rc++;
                    }
                    old = sp4;
                    if (old) {
                        old->rc--;
                        if (old->rc == 0 && sp4) {
                            sp4->v1();
                        }
                    }
                    sp4 = sp14;
                }
                if (sp14) {
                    sp14->rc--;
                    if (sp14->rc == 0 && sp14) {
                        sp14->v1();
                    }
                }
                r4   = sp4;
                sp14 = 0;
            }
            if (&sp4 != &sp0 && r4 != sp0) {
                if (r4) {
                    r4->rc++;
                }
                old = sp0;
                if (old) {
                    old->rc--;
                    if (old->rc == 0 && sp0) {
                        sp0->v1();
                    }
                }
                sp0 = r4;
            }
            old = sp4;
            if (old) {
                old->rc--;
                if (old->rc == 0 && sp4) {
                    sp4->v1();
                }
            }
            sp4 = 0;
        }
        cur = sp0;
        if (cur == 0) {
            v.v[0] = a->pos.v[0];
            v.v[1] = a->pos.v[1];
            v.v[2] = a->pos.v[2];
        } else {
            Obj *q   = *(Obj *volatile *) &sp0;
            Vec3 *pp = &cur->pos;
            v.v[0]   = pp->v[0];
            v.v[1]   = pp->v[1];
            v.v[2]   = pp->v[2];
            if (!(e->flags & 0x10000000)) {
                r5 += q->f60;
            }
        }
        if (cur) {
            Obj *z = *(Obj *volatile *) &sp0;
            z->rc--;
            if (cur->rc == 0 && sp0) {
                sp0->v1();
            }
        }
        sp0 = 0;
    }
    v.v[0] += func_0200d5c0(e->f4);
    v.v[2] += func_0200d5c0(e->fc);
    if ((a->w120->flags & 2) && e->f10 > 0 && e->f18 > 0) {
        u = &e->f10;
        v.v[0] += func_020819ac(-u[0], u[0]);
        v.v[2] += func_020819ac(-u[2], u[2]);
    }
    if (rp) {
        *rp = r5;
    }
    *out = v;
}
}
