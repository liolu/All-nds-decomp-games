/* compiler: 2.0/sp1p5 -ipa file */
#include "hwregs.h"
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
struct Vec3 {
    Fx x;
    Fx y;
    Fx z;
    Vec3() {}
};
struct Vec2 {
    Fx x;
    Fx y;
    Vec2() {}
};

struct GEngine {
    u8 unk_00[0xC];
    u16 texShiftS;
    u16 texShiftT;
};

struct MeshFrame {
    s32 unk_00;
    s32 duration;
    s32 faceCount;
    Vec3 *pos;
    s32 unk_10;
    Vec2 *uv;
};

struct TextureAnim {
    virtual void vfunc_00();
    virtual void vfunc_04();
    virtual void *GetTexture();
    virtual void *GetPalette();
};

struct ObjModel {
    u8 unk_00[0xC];
    MeshFrame *frame;
    s32 time;
    MeshFrame *nextFrame;
    TextureAnim *tex;
    u8 r;
    u8 g;
    u8 blue;
    u8 alpha;
    Vec3 pos;
    Fx rotationX;
    Fx rotationY;
    Fx rotationZ;
    Vec3 scale;
    u8 flag44;
    u8 flag45;
    u8 useMtx;
    u8 unk_47;
    u8 mtx[4];
};

extern "C" {
void GEngine_BeginDrawStub(GEngine *);
void GEngine_EndDrawStub(GEngine *);
void GEngine_PushMatrix(GEngine *);
void GEngine_PopMatrix(GEngine *);
void GEngine_MultMtx33(GEngine *, void *);
void GEngine_ApplyCameraBillboardMtx(GEngine *);
void GEngine_Translate(GEngine *, Fx, Fx, Fx);
void GEngine_RotateX(GEngine *, Fx);
void GEngine_RotateY(GEngine *, Fx);
void GEngine_RotateZ(GEngine *, Fx);
void GEngine_Scale(GEngine *, Fx, Fx, Fx);
void GEngine_SetPolygonMode(GEngine *, s32);
void GEngine_BeginTriangles(GEngine *, s32);
void GEngine_BindTexture(GEngine *, void *, void *);
void GEngine_UnbindTexture(GEngine *);
void GEngine_EndPrimitive(GEngine *);
Fx Fx32_Mul(const Fx *a, Fx b);
Fx Fx32_DivTo(const Fx *a, s32 b);
void ObjModel_Draw(ObjModel *self, GEngine *engine);
}

static inline Vec3 Lerp3(const Vec3 &a, const Vec3 &b, Fx t) {
    Vec3 r;
    Fx t0 = Fx(0x10000) - t;
    r.x   = Fx32_Mul(&t0, a.x) + Fx32_Mul(&t, b.x);
    r.y   = Fx32_Mul(&t0, a.y) + Fx32_Mul(&t, b.y);
    r.z   = Fx32_Mul(&t0, a.z) + Fx32_Mul(&t, b.z);
    return r;
}
static inline Vec2 Lerp2(const Vec2 &a, const Vec2 &b, Fx t) {
    Fx t0 = Fx(0x10000) - t;
    Vec2 r;
    r.x = Fx32_Mul(&t0, a.x) + Fx32_Mul(&t, b.x);
    r.y = Fx32_Mul(&t0, a.y) + Fx32_Mul(&t, b.y);
    return r;
}
static inline Fx SVC_Div(const Fx &x, s32 b) {
    return Fx32_DivTo(&x, b);
}
static inline void TexCoord(GEngine *engine, Fx s, Fx t) {
    s.v <<= engine->texShiftS;
    t.v <<= engine->texShiftT;
    s32 a                               = ((s.v >> 4) << 8) >> 16;
    s32 b                               = ((t.v >> 4) << 8) >> 16;
    *(volatile u32 *) REG_TEXCOORD_ADDR = (u16) a | ((u32) (u16) b << 16);
}
static inline void Vtx(Fx x, Fx y, Fx z) {
    s32 a                             = (s16) (x.v >> 11);
    s32 b                             = (s16) (y.v >> 11);
    s32 c                             = (s16) (z.v >> 11);
    *(volatile u32 *) REG_VTX_16_ADDR = (u16) a | ((u32) (u16) b << 16);
    *(volatile u32 *) REG_VTX_16_ADDR = (u16) c;
}

void ObjModel_Draw(ObjModel *self, GEngine *engine) {
    s32 i;
    GEngine_BeginDrawStub(engine);
    GEngine_SetPolygonMode(engine, self->flag44 ? 3 : 2);
    GEngine_PushMatrix(engine);
    GEngine_Translate(engine, self->pos.x, self->pos.y, self->pos.z);
    if (self->useMtx) {
        GEngine_MultMtx33(engine, self->mtx);
    }
    if (self->flag45) {
        GEngine_ApplyCameraBillboardMtx(engine);
    }
    GEngine_RotateX(engine, self->rotationX);
    GEngine_RotateY(engine, self->rotationY);
    GEngine_RotateZ(engine, self->rotationZ);
    GEngine_Scale(engine, self->scale.x, self->scale.y, self->scale.z);
    TextureAnim *tex = self->tex;
    if (tex) {
        void *p = tex->GetTexture();
        GEngine_BindTexture(engine, p, tex->GetPalette());
    }
    GEngine_BeginTriangles(engine, self->alpha);
    *(volatile u32 *) REG_COLOR_ADDR = (u16) ((self->r >> 3) | ((self->g >> 3) << 5) | ((self->blue >> 3) << 10));
    MeshFrame *frame                 = self->frame;
    MeshFrame *nextFrame             = self->nextFrame;
    s32 faceCount                    = frame->faceCount;
    Vec3 *positions                  = frame->pos;
    Vec2 *texCoords                  = frame->uv;
    Vec3 *nextPositions              = nextFrame->pos;
    Vec2 *nextTexCoords              = nextFrame->uv;
    Fx t                             = SVC_Div(self->time << 16, frame->duration);
    s32 n                            = faceCount * 3;
    for (i = 0; i < n; i++) {
        Vec3 p = Lerp3(positions[i], nextPositions[i], t);
        Vec2 q = Lerp2(texCoords[i], nextTexCoords[i], t);
        TexCoord(engine, q.x, Fx(-q.y.v));
        Vtx(p.x, p.y, p.z);
    }
    GEngine_EndPrimitive(engine);
    GEngine_UnbindTexture(engine);
    GEngine_PopMatrix(engine);
    GEngine_EndDrawStub(engine);
}
