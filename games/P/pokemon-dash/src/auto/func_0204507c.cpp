/* compiler: 1.2/b56 -flag no-opt_common_subs */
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
    u8 unk_68[0xbd - 0x68];
    u8 bd;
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
struct Rec {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fc;
    s32 f10;
    s32 f14;
    s32 f18;
    u8 unk_1c[0x58 - 0x1c];
};
struct R4 {
    s32 v;
    u8 unk_4[0x54];
};
struct Info {
    s32 f0;
    Vec3 pos;
    s32 f10;
    u32 f14;
};
struct G {
    u8 unk_0[0x1b0];
    s32 *p1b0;
    s32 f1b4;
    u8 unk_1b8[0x218 - 0x1b8];
    Vec3 v218;
};
struct T {
    virtual void v0();
    virtual void v1();
    virtual void v2(void *);
    u32 f4;
    u8 unk_8[4];
    u32 f0c;
    Obj *h10;
    Obj *h14;
    Vec3 pos;
    u8 unk_24[0x94 - 0x24];
    u16 h94;
    u16 h96;
    u8 unk_98[0xd0 - 0x98];
    s32 fd0;
    u8 unk_d4[0x104 - 0xd4];
    Obj *h104;
    Obj *h108;
    Obj *h10c;
    u8 unk_110[4];
    Vec3 v114;
    Info *info;
    Rec *rec;
    s32 f128;
    s32 *f12c;
    s32 *f130;
    Vec3 v134;
    u8 unk_140[4];
    s32 f144;
    s32 f148;
    u8 unk_14c[4];
    s32 f150;
};

static inline s32 fxm(s32 x, s32 y) {
    return (s32) (((long long) x * y + 0x800) >> 12);
}

extern "C" {
extern G *data_020d5164;
extern Rec data_020c0bf4[];
extern R4 data_020c0bf8[];
extern R4 data_020c0c0c[];
extern u32 data_020beff0[];
extern u8 data_020cf404[];
void func_02005338(Obj **, G *, s32);
void func_0200477c(Obj **, Obj **);
s32 func_0200d5c0(s32);
void func_020261e4(Obj **, G *, s32);
void func_02023b14(Vec3 *, G *);
void func_02032404(T *, Obj **);
void func_02042860(T *);
void func_02043db0(T *, s32);
void func_020444a0(T *);
void func_02045898(T *, Obj **, s32, s32, s32, s32);
s32 func_02099888(s32, s32);
void func_020639e4(s32, s32);

T *func_0204507c(T *t, Info *info, s32 *p5, Vec3 *pos, s32 a4, u8 a5, s32 a6) {
    Obj *sp8;
    Obj *spC;
    Obj *sp10;
    Obj *sp14;
    Obj *sp18;
    Vec3 v1c;
    Vec3 v28;
    Obj *old;
    Obj *o;
    s32 z;
    s32 r;

    func_02005338(&sp8, data_020d5164, data_020c0bf8[info->f0].v);
    func_02045898(t, &sp8, info->f0, data_020c0c0c[info->f0].v, a6, 0);
    if (sp8) {
        sp8->rc--;
        if (sp8->rc == 0 && sp8) {
            sp8->v1();
        }
    }
    z            = 0;
    sp8          = 0;
    *(void **) t = data_020cf404;
    t->info      = info;
    t->rec       = &data_020c0bf4[t->info->f0];
    t->f128      = z;
    if (p5) {
        z = *p5;
    }
    t->f130 = (s32 *) (t->f12c = (s32 *) z);
    t->f144 = 0;
    t->f148 = -1;
    r       = func_0200d5c0(t->info->f10);
    t->f150 = fxm(r, a4);
    if (t->f12c == 0 || *t->f12c == 0) {
        t->f12c = t->f130 = 0;
    }
    if (a5) {
        t->f0c |= 0x20;
    }
    t->f0c |= 8;
    t->fd0 = func_0200d5c0(t->rec->f14);
    func_0200477c(&spC, &t->h10);
    spC->bd = 1;
    if (spC) {
        spC->rc--;
        if (spC->rc == 0 && spC) {
            spC->v1();
        }
    }
    spC = 0;
    if (t->rec->f8 != 0) {
        func_02005338(&sp10, data_020d5164, t->rec->f8);
        if (&sp10 != &t->h14 && sp10 != t->h14) {
            if (sp10) {
                sp10->rc++;
            }
            old = t->h14;
            if (old) {
                old->rc--;
                if (old->rc == 0 && t->h14) {
                    t->h14->v1();
                }
            }
            t->h14 = sp10;
        }
        if (sp10) {
            sp10->rc--;
            if (sp10->rc == 0 && sp10) {
                sp10->v1();
            }
        }
        sp10 = 0;
        t->h14->flags |= 0x100;
        func_020639e4(t->h14->q->f10, 3);
    }
    func_02005338(&sp14, data_020d5164, t->rec->f18);
    if (&sp14 != &t->h104 && sp14 != t->h104) {
        if (sp14) {
            sp14->rc++;
        }
        old = t->h104;
        if (old) {
            old->rc--;
            if (old->rc == 0 && t->h104) {
                t->h104->v1();
            }
        }
        t->h104 = sp14;
    }
    if (sp14) {
        sp14->rc--;
        if (sp14->rc == 0 && sp14) {
            sp14->v1();
        }
    }
    sp14 = 0;
    func_020639e4(t->h104->q->f10, 0x14);
    if (data_020beff0[data_020d5164->f1b4] & 0x8000000) {
        G *g     = data_020d5164;
        v1c      = g->v218;
        v1c.v[1] = g->p1b0[7];
        t->h10->flags |= 0x80;
        t->v2(&v1c);
        func_02042860(t);
        t->h108->f2c(&v1c);
        v1c.v[1] = 0;
        t->h10c->f2c(&v1c);
        t->v114.v[0] = v1c.v[0];
        t->v114.v[1] = v1c.v[1];
        t->v114.v[2] = v1c.v[2];
    } else if (info->f14 & 1) {
        func_02023b14(&v28, data_020d5164);
        t->v2(&v28);
        t->v114.v[0] = t->pos.v[0];
        t->v114.v[1] = t->pos.v[1];
        t->v114.v[2] = t->pos.v[2];
    } else if (pos != 0) {
        t->v2(pos);
        t->v114.v[0] = pos->v[0];
        t->v114.v[1] = pos->v[1];
        t->v114.v[2] = pos->v[2];
    } else {
        t->v2(&info->pos);
        t->v114.v[0] = t->pos.v[0];
        t->v114.v[1] = t->pos.v[1];
        t->v114.v[2] = t->pos.v[2];
    }
    func_020261e4(&sp18, data_020d5164, 0);
    func_02032404(t, &sp18);
    if (sp18) {
        sp18->rc--;
        if (sp18->rc == 0 && sp18) {
            sp18->v1();
        }
    }
    sp18 = 0;
    func_020444a0(t);
    if (data_020beff0[data_020d5164->f1b4] & 0x8000000) {
        t->v114.v[0] = t->v134.v[0];
        t->v114.v[1] = t->v134.v[1];
        t->v114.v[2] = t->v134.v[2];
    }
    r      = func_0200d5c0(func_02099888(t->v134.v[0] - t->pos.v[0], t->v134.v[2] - t->pos.v[2]));
    t->h94 = t->h96 = (s32) (((long long) r * (u32) 0x28be60d + 0x800) >> 12) >> 12;
    func_02043db0(t, 1);
    return t;
}
}
