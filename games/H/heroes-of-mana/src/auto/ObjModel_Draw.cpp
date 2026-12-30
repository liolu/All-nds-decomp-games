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
void GEngine_BeginDrawStub(Ctx *);
void GEngine_EndDrawStub(Ctx *);
void GEngine_PushMatrix(Ctx *);
void GEngine_PopMatrix(Ctx *);
void GEngine_MultMtx33(Ctx *, void *);
void GEngine_ApplyCameraBillboardMtx(Ctx *);
void GEngine_Translate(Ctx *, Fx, Fx, Fx);
void GEngine_RotateX(Ctx *, Fx);
void GEngine_RotateY(Ctx *, Fx);
void GEngine_RotateZ(Ctx *, Fx);
void GEngine_Scale(Ctx *, Fx, Fx, Fx);
void GEngine_SetPolygonMode(Ctx *, s32);
void GEngine_BeginTriangles(Ctx *, s32);
void GEngine_BindTexture(Ctx *, void *, void *);
void GEngine_UnbindTexture(Ctx *);
void GEngine_EndPrimitive(Ctx *);
Fx Fx32_Mul(const Fx *a, Fx b);
Fx Fx32_DivTo(const Fx *a, s32 b);
void ObjModel_Draw(Obj *o, Ctx *ctx);
}

static inline V3 Lerp3(const V3 &a, const V3 &b, Fx t) {
    V3 r;
    Fx t0 = Fx(0x10000) - t;
    r.x   = Fx32_Mul(&t0, a.x) + Fx32_Mul(&t, b.x);
    r.y   = Fx32_Mul(&t0, a.y) + Fx32_Mul(&t, b.y);
    r.z   = Fx32_Mul(&t0, a.z) + Fx32_Mul(&t, b.z);
    return r;
}
static inline V2 Lerp2(const V2 &a, const V2 &b, Fx t) {
    Fx t0 = Fx(0x10000) - t;
    V2 r;
    r.x = Fx32_Mul(&t0, a.x) + Fx32_Mul(&t, b.x);
    r.y = Fx32_Mul(&t0, a.y) + Fx32_Mul(&t, b.y);
    return r;
}
static inline Fx SVC_Div(const Fx &x, s32 b) {
    return Fx32_DivTo(&x, b);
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

void ObjModel_Draw(Obj *o, Ctx *ctx) {
    s32 i;
    GEngine_BeginDrawStub(ctx);
    GEngine_SetPolygonMode(ctx, o->f44 ? 3 : 2);
    GEngine_PushMatrix(ctx);
    GEngine_Translate(ctx, o->pos.x, o->pos.y, o->pos.z);
    if (o->f46) {
        GEngine_MultMtx33(ctx, o->unk_48);
    }
    if (o->f45) {
        GEngine_ApplyCameraBillboardMtx(ctx);
    }
    GEngine_RotateX(ctx, o->rx);
    GEngine_RotateY(ctx, o->ry);
    GEngine_RotateZ(ctx, o->rz);
    GEngine_Scale(ctx, o->scale.x, o->scale.y, o->scale.z);
    Tex *tex = o->tex;
    if (tex) {
        void *p = tex->f2();
        GEngine_BindTexture(ctx, p, tex->f3());
    }
    GEngine_BeginTriangles(ctx, o->alpha);
    *(volatile u32 *) 0x04000480 = (u16) ((o->r >> 3) | ((o->g >> 3) << 5) | ((o->bl >> 3) << 10));
    Mesh *a                      = o->a;
    Mesh *b                      = o->b;
    s32 count                    = a->count;
    V3 *apos                     = a->pos;
    V2 *auv                      = a->uv;
    V3 *bpos                     = b->pos;
    V2 *buv                      = b->uv;
    Fx t                         = SVC_Div(o->time << 16, a->len);
    s32 n                        = count * 3;
    for (i = 0; i < n; i++) {
        V3 p = Lerp3(apos[i], bpos[i], t);
        V2 q = Lerp2(auv[i], buv[i], t);
        TexCoord(ctx, q.x, Fx(-q.y.v));
        Vtx(p.x, p.y, p.z);
    }
    GEngine_EndPrimitive(ctx);
    GEngine_UnbindTexture(ctx);
    GEngine_PopMatrix(ctx);
    GEngine_EndDrawStub(ctx);
}
