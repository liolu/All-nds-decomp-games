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

Tex *func_02085ac0(void *, s32, s32);
void func_020be934(Mtx44 *);
f64 func_020d80e4(f64);
f64 func_020d7a8c(f64);
void func_020be960(Mtx44 *, s32, s32, s32);
void func_020be9c8(Mtx44 *, s32, s32);
void func_020be9ec(Mtx44 *, Mtx44 *, Mtx44 *);
void func_020bee3c(Mtx44 *, Mtx44 *, s32, s32, s32);
void func_020c0cc4(Mtx44 *);
void func_020854e4(void *, s32, s32, s32, s32, s32);
extern u8 data_02101a58[];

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
    s32 unk_0C[3];
    f32 rot;
    Vec3 velocity;
    f32 scale;
    u16 color;
    u8 active;
} Param;

void func_ov035_02201b2c(void *self, s32 image, s32 palette, Vec3 *shape, Param param, Mtx44 *view) {
    Tex *tex;
    s32 i;

    PolygonAttr(0, 0, 3, 0, 0x1F, 0);
    tex = func_02085ac0(data_02101a58, image, palette);
    {
        Uv uv[4] = {{0, (tex->height - 1) << 12},
                    {(tex->width - 1) << 12, (tex->height - 1) << 12},
                    {(tex->width - 1) << 12, 0},
                    {0, 0}};
        Mtx44 trans;
        Mtx44 rot;
        Mtx44 zoom;
        Mtx44 m;
        s32 sx;
        s32 sy;
        s32 cosv;
        s32 sinv;

        func_020be934(&trans);
        func_020be934(&rot);
        func_020be934(&zoom);
        func_020be934(&m);
        sy = (s32) (param.scale > 0.0f ? 0.5f + 4096.0f * param.scale : 4096.0f * param.scale - 0.5f);
        sx = (s32) (param.scale > 0.0f ? 0.5f + 4096.0f * param.scale : 4096.0f * param.scale - 0.5f);
        func_020be960(&zoom, sx, sy, 0x1000);
        func_020be9ec(&m, &zoom, &m);
        cosv = (s32) ((f32) func_020d7a8c(0.0f - 3.1415927f * param.rot) > 0.0f
                          ? 0.5f + 4096.0f * (f32) func_020d7a8c(0.0f - 3.1415927f * param.rot)
                          : 4096.0f * (f32) func_020d7a8c(0.0f - 3.1415927f * param.rot) - 0.5f);
        sinv = (s32) ((f32) func_020d80e4(0.0f - 3.1415927f * param.rot) > 0.0f
                          ? 0.5f + 4096.0f * (f32) func_020d80e4(0.0f - 3.1415927f * param.rot)
                          : 4096.0f * (f32) func_020d80e4(0.0f - 3.1415927f * param.rot) - 0.5f);
        func_020be9c8(&rot, sinv, cosv);
        func_020be9ec(&m, &rot, &m);
        func_020be934(&trans);
        func_020bee3c(&trans, &trans, param.x, param.y, param.z);
        func_020be9ec(&m, &trans, &m);
        func_020be9ec(&m, view, &m);
        PushMtx();
        func_020c0cc4(&m);
        AlphaTestOff();
        AlphaBlend();
        func_020854e4(data_02101a58, image, palette, 0, 0, -1);
        Begin(1);
        Color(param.color);
        for (i = 0; i < 4; i++) {
            TexCoord(uv[i].s, uv[i].t);
            Vtx(shape[i].x, shape[i].y, shape[i].z);
        }
        End();
        PopMtx(1);
        if (param.scale == 1.0f) {
            return;
        }
        PolygonAttr(0, 0, 3, 0, 3, 0);
        func_020be934(&trans);
        func_020bee3c(&trans, &trans, 0x2B, -0x2B, 0x1000);
        func_020be9ec(&m, &trans, &m);
        PushMtx();
        func_020c0cc4(&m);
        Begin(1);
        Color(0);
        for (i = 0; i < 4; i++) {
            TexCoord(uv[i].s, uv[i].t);
            Vtx(shape[i].x, shape[i].y, shape[i].z);
        }
        End();
        PopMtx(1);
    }
}
