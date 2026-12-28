#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s32 s;
    s32 t;
} Uv;

typedef struct {
    s32 m[16];
} Mtx44;

typedef struct {
    u8 pad[0x14];
    u16 width;
    u16 height;
} Tex;

Tex *func_020842ac(void *, s32, s32);
void func_020bc890(Mtx44 *);
f64 func_020d5f3c(f64);
f64 func_020d58e4(f64);
void func_020bc8bc(Mtx44 *, s32, s32, s32);
void func_020bc924(Mtx44 *, s32, s32);
void func_020bc948(Mtx44 *, Mtx44 *, Mtx44 *);
void func_020bcd98(Mtx44 *, Mtx44 *, s32, s32, s32);
void func_020bec20(Mtx44 *);
void func_02083cd0(void *, s32, s32, s32, s32, s32);
extern u8 data_020fe578[];

static inline void PushMtx(void) {
    *(volatile u32 *) 0x04000444 = 0;
}

static inline void PopMtx(s32 n) {
    *(volatile u32 *) 0x04000448 = n;
}

static inline void Begin(u32 v) {
    *(volatile u32 *) 0x04000500 = v;
}

static inline void End(void) {
    *(volatile u32 *) 0x04000504 = 0;
}

static inline void TexCoord(s32 s, s32 t) {
    *(volatile u32 *) 0x04000488 = (u32) (u16) (s16) (s >> 8) | ((u32) (u16) (s16) (t >> 8) << 16);
}

static inline void Color(u32 v) {
    *(volatile u32 *) 0x04000480 = v;
}

static inline void Vtx(s16 x, s16 y, s16 z) {
    *(volatile u32 *) 0x0400048C = ((u32) (u16) x) | ((u32) (u16) y << 16);
    *(volatile u32 *) 0x0400048C = (u32) (u16) z;
}

static inline void AlphaTestOff(void) {
    *(volatile u16 *) 0x04000060 &= 0xCFFB;
}

static inline void AlphaBlend(void) {
    *(volatile u16 *) 0x04000060 = (*(volatile u16 *) 0x04000060 & ~0x3000) | 8;
}

static inline void PolygonAttr(s32 light, s32 mode, s32 cull, s32 id, s32 alpha, s32 misc) {
    *(volatile u32 *) 0x040004A4 = light | (mode << 4) | (cull << 6) | misc | (id << 24) | (alpha << 16);
}

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 unk_0C[4];
    f32 rot;
    s32 unk_20;
} Param;

s32 func_02097350(void *);
extern u8 data_021046b8[];

void func_ov034_022037f8(void *self, s32 image, s32 palette, Vec3 *shape, Param param, Mtx44 *view, f32 scale) {
    s32 i;
    Tex *tex;
    s32 offsetX;
    s32 offsetY;
    s32 cosv;
    s32 sinv;

    PolygonAttr(0, 0, 3, 0, 0x1F, 0);
    tex     = func_020842ac(data_020fe578, image, palette);
    offsetX = 0;
    offsetY = 0;
    if (func_02097350(data_021046b8) != 0) {
        offsetX = -0x148;
        offsetY = -0x29;
    }
    {
        Uv uv[4] = {{0, 0},
                    {0, (tex->height << 12) + offsetX},
                    {(tex->width << 12) + offsetY, (tex->height << 12) + offsetX},
                    {(tex->width << 12) + offsetY, 0}};
        Mtx44 trans;
        Mtx44 rot;
        Mtx44 m;
        Mtx44 zoom;

        func_020bc890(&trans);
        func_020bc890(&zoom);
        func_020bc890(&rot);
        func_020bc890(&m);
        func_020bc8bc(&zoom, (s32) (scale > 0.0f ? 0.5f + 4096.0f * scale : 4096.0f * scale - 0.5f),
                      (s32) (scale > 0.0f ? 0.5f + 4096.0f * scale : 4096.0f * scale - 0.5f),
                      (s32) (scale > 0.0f ? 0.5f + 4096.0f * scale : 4096.0f * scale - 0.5f));
        func_020bc948(&m, &zoom, &m);
        cosv = (s32) ((f32) func_020d58e4(0.0f - 3.1415927f * param.rot) > 0.0f
                          ? 0.5f + 4096.0f * (f32) func_020d58e4(0.0f - 3.1415927f * param.rot)
                          : 4096.0f * (f32) func_020d58e4(0.0f - 3.1415927f * param.rot) - 0.5f);
        sinv = (s32) ((f32) func_020d5f3c(0.0f - 3.1415927f * param.rot) > 0.0f
                          ? 0.5f + 4096.0f * (f32) func_020d5f3c(0.0f - 3.1415927f * param.rot)
                          : 4096.0f * (f32) func_020d5f3c(0.0f - 3.1415927f * param.rot) - 0.5f);
        func_020bc924(&rot, sinv, cosv);
        func_020bc948(&m, &rot, &m);
        func_020bc890(&trans);
        func_020bcd98(&trans, &trans, param.x, param.y, param.z);
        func_020bc948(&m, &trans, &m);
        func_020bc948(&m, view, &m);
        PushMtx();
        func_020bec20(&m);
        AlphaTestOff();
        AlphaBlend();
        func_02083cd0(data_020fe578, image, palette, 0, 0, -1);
        Begin(1);
        for (i = 0; i < 4; i++) {
            TexCoord(uv[i].s, uv[i].t);
            Color(0x7FFF);
            Vtx(shape[i].x, shape[i].y, shape[i].z);
        }
        End();
        PopMtx(1);
    }
}
