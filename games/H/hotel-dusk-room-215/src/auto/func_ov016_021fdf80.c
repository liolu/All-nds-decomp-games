#include "m2c.h"

typedef struct {
    s32 m[4][4];
} Mtx44;

typedef struct {
    u8 pad_000[0x440];
    s16 x;
    s16 y;
    f32 angle;
    s16 trailCount;
    u16 trailIndex;
    s16 trailX[16];
    s16 trailY[16];
} Obj;

s32 func_02083cd0(void *, s16, s16, s32, s32, s32);
void func_020bc890(Mtx44 *);
void func_020bc948(Mtx44 *, Mtx44 *, Mtx44 *);
void func_020bcd98(Mtx44 *, Mtx44 *, s32, s32, s32);
void func_020bec20(Mtx44 *);
extern u8 data_020fe578[];

static inline void TexCoord(s16 s, s16 t) {
    *(volatile u32 *) 0x04000488 = (u32) (u16) s | ((u32) (u16) t << 16);
}

static inline void Vertex(s16 x, s16 y, s16 z) {
    *(volatile u32 *) 0x0400048C = (u32) (u16) x | ((u32) (u16) y << 16);
    *(volatile u32 *) 0x0400048C = (u32) (u16) z;
}

void func_ov016_021fdf80(Obj *self) {
    s16 i;
    s16 index;

    index = self->trailIndex + 16 - self->trailCount;
    index %= 16;
    for (i = 0; i < self->trailCount; i++) {
        Mtx44 mtx;
        Mtx44 translation;

        *(volatile u32 *) 0x040004A4 = 0x1F00C0;
        func_02083cd0(data_020fe578, 6, 1, 0, 0, -1);
        func_020bc890(&mtx);
        func_020bc890(&translation);
        func_020bcd98(&translation, &translation,
                      (s32) ((2.5f * (f32) (self->trailX[index] - 0x60) / 62.5) > 0.0
                                 ? 0.5 + 4096.0 * (2.5f * (f32) (self->trailX[index] - 0x60) / 62.5)
                                 : 4096.0 * (2.5f * (f32) (self->trailX[index] - 0x60) / 62.5) - 0.5),
                      -(s32) ((4.0 * (f64) (self->trailY[index] - 0x80) / 100.0) > 0.0
                                  ? 0.5 + 4096.0 * (4.0 * (f64) (self->trailY[index] - 0x80) / 100.0)
                                  : 4096.0 * (4.0 * (f64) (self->trailY[index] - 0x80) / 100.0) - 0.5),
                      0);
        func_020bc948(&mtx, &translation, &mtx);
        *(volatile u32 *) 0x04000444 = 0;
        func_020bec20(&mtx);
        *(volatile u32 *) 0x04000500 = 1;
        TexCoord(0, 0);
        *(volatile u32 *) 0x04000480 = 0x7FFF;
        Vertex(-0x5CD, 0x5CD, 0x19A);
        TexCoord(0, 0x1F0);
        *(volatile u32 *) 0x04000480 = 0x7FFF;
        Vertex(-0x5CD, -0x5CD, 0x19A);
        TexCoord(0x1F0, 0x1F0);
        *(volatile u32 *) 0x04000480 = 0x7FFF;
        Vertex(0x5CD, -0x5CD, 0x19A);
        TexCoord(0x1F0, 0);
        *(volatile u32 *) 0x04000480 = 0x7FFF;
        Vertex(0x5CD, 0x5CD, 0x19A);
        *(volatile u32 *) 0x04000504 = 0;
        *(volatile u32 *) 0x04000448 = 1;
        index++;
        index %= 16;
    }
}
