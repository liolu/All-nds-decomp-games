#include "m2c.h"

typedef struct {
    s32 s;
    s32 t;
} TexCoord;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s32 m[4][4];
} Mtx44;

typedef struct {
    u8 unk_00[0x14];
    u16 width;
    u16 height;
} Image;

static inline void PushMtx(void) {
    *(volatile u32 *) 0x04000444 = 0;
}

static inline void PopMtx(s32 count) {
    *(volatile u32 *) 0x04000448 = count;
}

static inline void Begin(s32 kind) {
    *(volatile u32 *) 0x04000500 = kind;
}

static inline void End(void) {
    *(volatile u32 *) 0x04000504 = 0;
}

static inline void Color(u16 rgb) {
    *(volatile u32 *) 0x04000480 = rgb;
}

static inline void Tex(s32 s, s32 t) {
    *(volatile u32 *) 0x04000488 = (u32) (u16) (s16) (s >> 8) | ((u32) (u16) (s16) (t >> 8) << 16);
}

static inline void Vtx(s16 x, s16 y, s16 z) {
    *(volatile u32 *) 0x0400048C = (u32) (u16) x | ((u32) (u16) y << 16);
    *(volatile u32 *) 0x0400048C = (u32) (u16) z;
}

static inline void DisableAlphaTest(void) {
    *(volatile u16 *) 0x04000060 = (u16) (*(volatile u16 *) 0x04000060 & (u16) ~0x3004);
}

static inline void EnableAlphaBlend(void) {
    *(volatile u16 *) 0x04000060 = (u16) ((*(volatile u16 *) 0x04000060 & ~0x3000) | 8);
}

typedef struct {
    Vec3 pos;
    s32 unk_0C[3];
    f32 angle;
    s32 unk_1C;
} Param;

extern "C" {
Image *func_020842ac(void *, s32, s32);
void func_020bc890(Mtx44 *);
f64 func_020d58e4(f64);
f64 func_020d5f3c(f64);
void func_020bc8bc(Mtx44 *, s32, s32, s32);
void func_020bc924(Mtx44 *, s32, s32);
void func_020bc948(Mtx44 *, Mtx44 *, Mtx44 *);
void func_020bcd98(Mtx44 *, Mtx44 *, s32, s32, s32);
void func_020bec20(Mtx44 *);
void func_02083cd0(void *, s32, s32, s32, s32, s32);
extern u8 data_020fe578[];

void func_ov033_021ff064(u8 *arg0, s32 arg1, s32 arg2, Vec3 *quad, Param param, Mtx44 *view, s16 light, f32 scale) {
    Image *image    = func_020842ac(data_020fe578, arg1, arg2);
    TexCoord tex[4] = {0};
    Mtx44 trans;
    Mtx44 rot;
    Mtx44 scaling;
    Mtx44 mtx;
    s32 i;
    s32 sinv;

    tex[0].t = (image->height - 1) << 12;
    tex[1].s = image->width << 12;
    tex[1].t = (image->height - 1) << 12;
    tex[2].s = image->width << 12;
    func_020bc890(&trans);
    func_020bc890(&rot);
    func_020bc890(&mtx);
    func_020bc8bc(&scaling, (s32) (scale > 0.0f ? 0.5f + 4096.0f * scale : 4096.0f * scale - 0.5f),
                  (s32) (scale > 0.0f ? 0.5f + 4096.0f * scale : 4096.0f * scale - 0.5f),
                  (s32) (scale > 0.0f ? 0.5f + 4096.0f * scale : 4096.0f * scale - 0.5f));
    func_020bc948(&mtx, &scaling, &mtx);
    sinv = (s32) ((f32) func_020d58e4(0.0f - 3.1415927f * param.angle) > 0.0f
                      ? 0.5f + 4096.0f * (f32) func_020d58e4(0.0f - 3.1415927f * param.angle)
                      : 4096.0f * (f32) func_020d58e4(0.0f - 3.1415927f * param.angle) - 0.5f);
    func_020bc924(&rot,
                  (s32) ((f32) func_020d5f3c(0.0f - 3.1415927f * param.angle) > 0.0f
                             ? 0.5f + 4096.0f * (f32) func_020d5f3c(0.0f - 3.1415927f * param.angle)
                             : 4096.0f * (f32) func_020d5f3c(0.0f - 3.1415927f * param.angle) - 0.5f),
                  sinv);
    func_020bc948(&mtx, &rot, &mtx);
    func_020bc890(&trans);
    func_020bcd98(&trans, &trans, param.pos.x, param.pos.y, param.pos.z);
    func_020bc948(&mtx, &trans, &mtx);
    func_020bc948(&mtx, view, &mtx);
    PushMtx();
    func_020bec20(&mtx);
    DisableAlphaTest();
    EnableAlphaBlend();
    func_02083cd0(data_020fe578, arg1, arg2, 0, 0, -1);
    Begin(1);
    for (i = 0; i < 4; i++) {
        Tex(tex[i].s, tex[i].t);
        Color(light | (light << 5) | (light << 10));
        Vtx(quad[i].x, quad[i].y, quad[i].z);
    }
    End();
    PopMtx(1);
}
}
