#include "m2c.h"

extern "C" {

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s32 m[16];
} Mtx44;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 unk_0C[3];
    f32 rotY;
    f32 rotZ;
} Quad;

void func_020bc890(Mtx44 *);
f64 func_020d5f3c(f64);
f64 func_020d58e4(f64);
void func_020bc900(Mtx44 *, s32, s32);
void func_020bc924(Mtx44 *, s32, s32);
void func_020bc948(Mtx44 *, Mtx44 *, Mtx44 *);
void func_020bcd98(Mtx44 *, Mtx44 *, s32, s32, s32);
void func_020bec20(Mtx44 *);
s32 func_02083cd0(void *, s32, s32, s32, s32, s32);
extern u8 data_020fe578[];
void func_ov009_02200b98(void *, s32, Vec3 *);
}

static inline void PushMtx(void) {
    *(volatile u32 *) 0x04000444 = 0;
}

static inline void PopMtx(s32 count) {
    *(volatile u32 *) 0x04000448 = count;
}

static inline void Begin(u32 primitive) {
    *(volatile u32 *) 0x04000500 = primitive;
}

static inline void End(void) {
    *(volatile u32 *) 0x04000504 = 0;
}

static inline void Color(u32 color) {
    *(volatile u32 *) 0x04000480 = color;
}

static inline void Vtx(s16 x, s16 y, s16 z) {
    *(volatile u32 *) 0x0400048C = ((u32) (u16) x) | ((u32) (u16) y << 16);
    *(volatile u32 *) 0x0400048C = (u32) (u16) z;
}

static inline void AlphaTest(void) {
    *(volatile u16 *) 0x04000060 &= 0xCFFB;
}

static inline void AlphaBlend(void) {
    *(volatile u16 *) 0x04000060 = (*(volatile u16 *) 0x04000060 & ~0x3000) | 8;
}

extern "C" void func_ov009_021ffbe0(void *self, void *path, Quad quad, Mtx44 *view) {
    Vec3 strips[15][8];
    Mtx44 translation;
    Mtx44 rotation;
    Mtx44 world;
    s32 cosine;
    s32 sine;
    s32 i;
    s32 j;

    func_020bc890(&translation);
    func_020bc890(&rotation);
    func_020bc890(&world);
    cosine = (s32) ((f32) func_020d58e4(0.0f - 3.1415927f * quad.rotZ) > 0.0f
                        ? 0.5f + 4096.0f * (f32) func_020d58e4(0.0f - 3.1415927f * quad.rotZ)
                        : 4096.0f * (f32) func_020d58e4(0.0f - 3.1415927f * quad.rotZ) - 0.5f);
    sine   = (s32) ((f32) func_020d5f3c(0.0f - 3.1415927f * quad.rotZ) > 0.0f
                        ? 0.5f + 4096.0f * (f32) func_020d5f3c(0.0f - 3.1415927f * quad.rotZ)
                        : 4096.0f * (f32) func_020d5f3c(0.0f - 3.1415927f * quad.rotZ) - 0.5f);
    func_020bc924(&rotation, sine, cosine);
    func_020bc948(&world, &rotation, &world);
    cosine = (s32) ((f32) func_020d58e4(0.0f - 3.1415927f * quad.rotY) > 0.0f
                        ? 0.5f + 4096.0f * (f32) func_020d58e4(0.0f - 3.1415927f * quad.rotY)
                        : 4096.0f * (f32) func_020d58e4(0.0f - 3.1415927f * quad.rotY) - 0.5f);
    sine   = (s32) ((f32) func_020d5f3c(0.0f - 3.1415927f * quad.rotY) > 0.0f
                        ? 0.5f + 4096.0f * (f32) func_020d5f3c(0.0f - 3.1415927f * quad.rotY)
                        : 4096.0f * (f32) func_020d5f3c(0.0f - 3.1415927f * quad.rotY) - 0.5f);
    func_020bc900(&rotation, sine, cosine);
    func_020bc948(&world, &rotation, &world);
    func_020bc890(&translation);
    func_020bcd98(&translation, &translation, quad.x, quad.y, quad.z);
    func_020bc948(&world, &translation, &world);
    func_020bc948(&world, view, &world);
    PushMtx();
    func_020bec20(&world);
    AlphaTest();
    AlphaBlend();
    func_02083cd0(data_020fe578, 1, 0, 0, 0, -1);
    for (i = 0; i < 15; i++) {
        func_ov009_02200b98(self, i, strips[i]);
    }
    Color(0x7FFF);
    Begin(1);
    Vtx(strips[0][0].x, strips[0][0].y, strips[0][0].z);
    Vtx(strips[0][1].x, strips[0][1].y, strips[0][1].z);
    Vtx(strips[0][2].x, strips[0][2].y, strips[0][2].z);
    Vtx(strips[0][3].x, strips[0][3].y, strips[0][3].z);
    for (i = 0; i < 15; i++) {
        for (j = 0; j < 3; j++) {
            Vtx(strips[i][j].x, strips[i][j].y, strips[i][j].z);
            Vtx(strips[i][j + 1].x, strips[i][j + 1].y, strips[i][j + 1].z);
            Vtx(strips[i][j + 5].x, strips[i][j + 5].y, strips[i][j + 5].z);
            Vtx(strips[i][j + 4].x, strips[i][j + 4].y, strips[i][j + 4].z);
            if (i != 14) {
                Vtx(strips[i + 1][j].x, strips[i + 1][j].y, strips[i + 1][j].z);
                Vtx(strips[i + 1][j + 1].x, strips[i + 1][j + 1].y, strips[i + 1][j + 1].z);
                Vtx(strips[i][j + 5].x, strips[i][j + 5].y, strips[i][j + 5].z);
                Vtx(strips[i][j + 4].x, strips[i][j + 4].y, strips[i][j + 4].z);
            }
        }
    }
    Vtx(strips[14][4].x, strips[14][4].y, strips[14][4].z);
    Vtx(strips[14][5].x, strips[14][5].y, strips[14][5].z);
    Vtx(strips[14][6].x, strips[14][6].y, strips[14][6].z);
    Vtx(strips[14][7].x, strips[14][7].y, strips[14][7].z);
    End();
    PopMtx(1);
}
