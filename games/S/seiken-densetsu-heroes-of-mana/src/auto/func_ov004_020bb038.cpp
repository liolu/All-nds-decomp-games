/* compiler: 2.0/sp1p5 -ipa file */
#include "m2c.h"

struct Fx {
    s32 v;
    Fx() {
        v = 0;
    }
    Fx(s32 x) {
        v = x;
    }
    Fx operator+(Fx b) const {
        return Fx(v + b.v);
    }
    Fx operator-(Fx b) const {
        Fx r;
        r.v = v;
        r.v -= b.v;
        return r;
    }
};
struct V3 {
    Fx x;
    Fx y;
    Fx z;
    V3() {}
};
struct V2 {
    Fx x;
    Fx y;
    V2() {}
};

struct Ctx {
    u8 unk_00[0xC];
    u16 shs;
    u16 sht;
};

struct Mesh {
    s32 unk_00;
    s32 len;
    s32 count;
    V3 *pos;
    s32 unk_10;
    V2 *uv;
};

struct Tex {
    virtual void f0();
    virtual void f1();
    virtual void *f2();
    virtual void *f3();
};

struct Obj {
    u8 unk_00[0xC];
    Mesh *a;
    s32 time;
    Mesh *b;
    Tex *tex;
    u8 r;
    u8 g;
    u8 bl;
    u8 alpha;
    V3 pos;
    Fx rx;
    Fx ry;
    Fx rz;
    V3 scale;
    u8 f44;
    u8 f45;
    u8 f46;
    u8 unk_47;
    u8 unk_48[4];
};

extern "C" {
void func_ov004_020b8140(Ctx *);
void func_ov004_020b8144(Ctx *);
void func_ov004_020b8230(Ctx *);
void func_ov004_020b8244(Ctx *);
void func_ov004_020b826c(Ctx *, void *);
void func_ov004_020b8314(Ctx *);
void func_ov004_020b8388(Ctx *, Fx, Fx, Fx);
void func_ov004_020b83e0(Ctx *, Fx);
void func_ov004_020b8454(Ctx *, Fx);
void func_ov004_020b84c8(Ctx *, Fx);
void func_ov004_020b853c(Ctx *, Fx, Fx, Fx);
void func_ov004_020b8594(Ctx *, s32);
void func_ov004_020b85e0(Ctx *, s32);
void func_ov004_020b86a0(Ctx *, void *, void *);
void func_ov004_020b8708(Ctx *);
void func_ov004_020b8724(Ctx *);
Fx func_ov004_020b5330(const Fx *a, Fx b);
Fx func_ov004_020b5380(const Fx *a, s32 b);
void func_ov004_020bb038(Obj *o, Ctx *ctx);
}

static inline V3 Lerp3(const V3 &a, const V3 &b, Fx t) {
    V3 r;
    Fx t0 = Fx(0x10000) - t;
    r.x   = func_ov004_020b5330(&t0, a.x) + func_ov004_020b5330(&t, b.x);
    r.y   = func_ov004_020b5330(&t0, a.y) + func_ov004_020b5330(&t, b.y);
    r.z   = func_ov004_020b5330(&t0, a.z) + func_ov004_020b5330(&t, b.z);
    return r;
}
static inline V2 Lerp2(const V2 &a, const V2 &b, Fx t) {
    Fx t0 = Fx(0x10000) - t;
    V2 r;
    r.x = func_ov004_020b5330(&t0, a.x) + func_ov004_020b5330(&t, b.x);
    r.y = func_ov004_020b5330(&t0, a.y) + func_ov004_020b5330(&t, b.y);
    return r;
}
static inline Fx Div(const Fx &x, s32 b) {
    return func_ov004_020b5380(&x, b);
}
static inline void TexCoord(Ctx *ctx, Fx s, Fx t) {
    s.v <<= ctx->shs;
    t.v <<= ctx->sht;
    s32 a                        = (((s.v >> 4) << 8) >> 16);
    s32 b                        = (((t.v >> 4) << 8) >> 16);
    *(volatile u32 *) 0x04000488 = (u16) a | ((u32) (u16) b << 16);
}
static inline void Vtx(Fx x, Fx y, Fx z) {
    s32 a                        = (s16) (x.v >> 11);
    s32 b                        = (s16) (y.v >> 11);
    s32 c                        = (s16) (z.v >> 11);
    *(volatile u32 *) 0x0400048C = (u16) a | ((u32) (u16) b << 16);
    *(volatile u32 *) 0x0400048C = (u16) c;
}

void func_ov004_020bb038(Obj *o, Ctx *ctx) {
    s32 i;
    func_ov004_020b8140(ctx);
    func_ov004_020b8594(ctx, o->f44 ? 3 : 2);
    func_ov004_020b8230(ctx);
    func_ov004_020b8388(ctx, o->pos.x, o->pos.y, o->pos.z);
    if (o->f46) {
        func_ov004_020b826c(ctx, o->unk_48);
    }
    if (o->f45) {
        func_ov004_020b8314(ctx);
    }
    func_ov004_020b83e0(ctx, o->rx);
    func_ov004_020b8454(ctx, o->ry);
    func_ov004_020b84c8(ctx, o->rz);
    func_ov004_020b853c(ctx, o->scale.x, o->scale.y, o->scale.z);
    Tex *tex = o->tex;
    if (tex) {
        void *p = tex->f2();
        func_ov004_020b86a0(ctx, p, tex->f3());
    }
    func_ov004_020b85e0(ctx, o->alpha);
    *(volatile u32 *) 0x04000480 = (u16) ((o->r >> 3) | ((o->g >> 3) << 5) | ((o->bl >> 3) << 10));
    Mesh *a                      = o->a;
    Mesh *b                      = o->b;
    s32 count                    = a->count;
    V3 *apos                     = a->pos;
    V2 *auv                      = a->uv;
    V3 *bpos                     = b->pos;
    V2 *buv                      = b->uv;
    Fx t                         = Div(o->time << 16, a->len);
    s32 n                        = count * 3;
    for (i = 0; i < n; i++) {
        V3 p = Lerp3(apos[i], bpos[i], t);
        V2 q = Lerp2(auv[i], buv[i], t);
        TexCoord(ctx, q.x, Fx(-q.y.v));
        Vtx(p.x, p.y, p.z);
    }
    func_ov004_020b8724(ctx);
    func_ov004_020b8708(ctx);
    func_ov004_020b8244(ctx);
    func_ov004_020b8144(ctx);
}
