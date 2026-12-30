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

Tex *func_02084fcc(void *, s32, s32);
void func_020bd5b8(Mtx44 *);
f64 func_020d6390(f64);
f64 func_020d5d38(f64);
void func_020bd6bc(Mtx44 *, s32, s32, s32);
void func_020bd848(Mtx44 *, s32, s32);
void func_020bd86c(Mtx44 *, Mtx44 *, Mtx44 *);
void func_020bd5e4(Mtx44 *, Mtx44 *, s32, s32, s32);
void func_020bfd98(Mtx44 *);
void func_020849f0(void *, s32, s32, s32, s32, s32);
extern u8 data_020fe9bc[];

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

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 unk_0C[4];
    f32 rot;
    s32 unk_20;
} Param;

void func_ov034_02203dd0(void *self, s32 image, s32 palette, Vec3 *shape, Param param, Mtx44 *view, f32 scale) {
    Tex *tex = func_02084fcc(data_020fe9bc, image, palette);
    Uv uv[4] = {{0, (tex->height - 1) << 12}, {tex->width << 12, (tex->height - 1) << 12}, {tex->width << 12, 0}, {0, 0}};
    Mtx44 trans;
    Mtx44 zoom;
    Mtx44 rot;
    Mtx44 m;
    s32 centerX;
    s32 centerY;
    s32 cosv;
    s32 sinv;
    s32 i;

    func_020bd5b8(&trans);
    func_020bd5b8(&rot);
    func_020bd5b8(&m);
    centerX = (shape[0].x + shape[1].x + shape[2].x + shape[3].x) / 4;
    centerY = (shape[0].y + shape[1].y + shape[2].y + shape[3].y) / 4;
    func_020bd5b8(&trans);
    func_020bd5e4(&trans, &trans, -centerX, -centerY, 0);
    func_020bd86c(&m, &trans, &m);
    func_020bd5b8(&zoom);
    func_020bd6bc(&zoom, (s32) (scale > 0.0f ? 0.5f + 4096.0f * scale : 4096.0f * scale - 0.5f),
                  (s32) (scale > 0.0f ? 0.5f + 4096.0f * scale : 4096.0f * scale - 0.5f),
                  (s32) (scale > 0.0f ? 0.5f + 4096.0f * scale : 4096.0f * scale - 0.5f));
    func_020bd86c(&m, &zoom, &m);
    func_020bd5b8(&trans);
    func_020bd5e4(&trans, &trans, centerX, centerY, 0);
    func_020bd86c(&m, &trans, &m);
    cosv = (s32) ((f32) func_020d5d38(0.0f - 3.1415927f * param.rot) > 0.0f
                      ? 0.5f + 4096.0f * (f32) func_020d5d38(0.0f - 3.1415927f * param.rot)
                      : 4096.0f * (f32) func_020d5d38(0.0f - 3.1415927f * param.rot) - 0.5f);
    sinv = (s32) ((f32) func_020d6390(0.0f - 3.1415927f * param.rot) > 0.0f
                      ? 0.5f + 4096.0f * (f32) func_020d6390(0.0f - 3.1415927f * param.rot)
                      : 4096.0f * (f32) func_020d6390(0.0f - 3.1415927f * param.rot) - 0.5f);
    func_020bd848(&rot, sinv, cosv);
    func_020bd86c(&m, &rot, &m);
    func_020bd5b8(&trans);
    func_020bd5e4(&trans, &trans, param.x, param.y, param.z);
    func_020bd86c(&m, &trans, &m);
    func_020bd86c(&m, view, &m);
    PushMtx();
    func_020bfd98(&m);
    AlphaTestOff();
    AlphaBlend();
    func_020849f0(data_020fe9bc, image, palette, 0, 0, -1);
    Begin(1);
    for (i = 0; i < 4; i++) {
        TexCoord(uv[i].s, uv[i].t);
        Color(0x7FFF);
        Vtx(shape[i].x, shape[i].y, shape[i].z);
    }
    End();
    PopMtx(1);
}
