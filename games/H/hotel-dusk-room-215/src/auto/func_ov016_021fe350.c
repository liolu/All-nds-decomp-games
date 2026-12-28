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
    u8 pad_48C[0xE];
    s16 strokeCount;
    s16 startX[15];
    s16 startY[15];
    s16 endX[15];
    s16 endY[15];
    s16 unk_514;
    u16 crossed;
    u8 pad_518[0xC];
    u16 covered;
} Obj;

s32 func_02083cd0(void *, s16, s16, s32, s32, s32);
void func_020bc890(Mtx44 *);
void func_020bec20(Mtx44 *);
extern u8 data_020fe578[];

static inline void TexCoord(s16 s, s16 t) {
    *(volatile u32 *) 0x04000488 = (u32) (u16) s | ((u32) (u16) t << 16);
}

static inline void Vertex(s16 x, s16 y, s16 z) {
    *(volatile u32 *) 0x0400048C = (u32) (u16) x | ((u32) (u16) y << 16);
    *(volatile u32 *) 0x0400048C = (u32) (u16) z;
}

void func_ov016_021fe350(Obj *self) {
    s16 i;

    self->crossed                = 0;
    self->covered                = 0;
    *(volatile u32 *) 0x040004A4 = 0x1F00C0;
    func_02083cd0(data_020fe578, 1, 0, 0, 0, -1);
    for (i = 0; i < self->strokeCount; i++) {
        s16 x0 = self->startX[i];
        s16 y0 = self->startY[i];
        s16 x1 = self->endX[i];
        s16 y1 = self->endY[i];

        if ((y0 >= 125 && y0 <= 205 && x0 < 170 && y1 >= 125 && y1 <= 205 && x1 > 160) ||
            (y1 >= 125 && y1 <= 205 && x1 < 170 && y0 >= 125 && y0 <= 205 && x0 > 160)) {
            Mtx44 mtx;

            self->crossed++;
            func_020bc890(&mtx);
            *(volatile u32 *) 0x04000444 = 0;
            func_020bec20(&mtx);
            *(volatile u32 *) 0x04000500 = 1;
            TexCoord(0, 0);
            *(volatile u32 *) 0x04000480 = 0x43F;
            Vertex((2.5f * (f32) (x0 - 0x61) / 62.5f) > 0.0f ? (s16) (0.5f + 4096.0f * (2.5f * (f32) (x0 - 0x61) / 62.5f))
                                                             : (s16) (4096.0f * (2.5f * (f32) (x0 - 0x61) / 62.5f) - 0.5f),
                   -((4.0f * (f32) (y0 - 0x7F) / 100.0f) > 0.0f
                         ? (s16) (0.5f + 4096.0f * (4.0f * (f32) (y0 - 0x7F) / 100.0f))
                         : (s16) (4096.0f * (4.0f * (f32) (y0 - 0x7F) / 100.0f) - 0.5f)),
                   0x1C3);
            TexCoord(0, 0x80);
            *(volatile u32 *) 0x04000480 = 0x43F;
            Vertex((2.5f * (f32) (x0 - 0x61) / 62.5) > 0.0 ? (s16) (0.5 + 4096.0 * (2.5f * (f32) (x0 - 0x61) / 62.5))
                                                           : (s16) (4096.0 * (2.5f * (f32) (x0 - 0x61) / 62.5) - 0.5),
                   -((4.0f * (f32) (y0 - 0x81) / 100.0f) > 0.0f
                         ? (s16) (0.5f + 4096.0f * (4.0f * (f32) (y0 - 0x81) / 100.0f))
                         : (s16) (4096.0f * (4.0f * (f32) (y0 - 0x81) / 100.0f) - 0.5f)),
                   0x1C3);
            TexCoord(0x1F0, 0x80);
            *(volatile u32 *) 0x04000480 = 0x7FFF;
            Vertex((2.5f * (f32) (x1 - 0x5F) / 62.5) > 0.0 ? (s16) (0.5 + 4096.0 * (2.5f * (f32) (x1 - 0x5F) / 62.5))
                                                           : (s16) (4096.0 * (2.5f * (f32) (x1 - 0x5F) / 62.5) - 0.5),
                   -((4.0f * (f32) (y1 - 0x81) / 100.0f) > 0.0f
                         ? (s16) (0.5f + 4096.0f * (4.0f * (f32) (y1 - 0x81) / 100.0f))
                         : (s16) (4096.0f * (4.0f * (f32) (y1 - 0x81) / 100.0f) - 0.5f)),
                   0x1C3);
            TexCoord(0x1F0, 0);
            *(volatile u32 *) 0x04000480 = 0x7FFF;
            Vertex((2.5f * (f32) (x1 - 0x5F) / 62.5) > 0.0 ? (s16) (0.5 + 4096.0 * (2.5f * (f32) (x1 - 0x5F) / 62.5))
                                                           : (s16) (4096.0 * (2.5f * (f32) (x1 - 0x5F) / 62.5) - 0.5),
                   -((4.0f * (f32) (y1 - 0x7F) / 100.0f) > 0.0f
                         ? (s16) (0.5f + 4096.0f * (4.0f * (f32) (y1 - 0x7F) / 100.0f))
                         : (s16) (4096.0f * (4.0f * (f32) (y1 - 0x7F) / 100.0f) - 0.5f)),
                   0x1C3);
            *(volatile u32 *) 0x04000504 = 0;
            *(volatile u32 *) 0x04000448 = 1;
            if (y0 >= 125 && y0 <= 151) {
                self->covered |= 1;
            }
            if (y0 >= 151 && y0 <= 177) {
                self->covered |= 2;
            }
            if (y0 >= 177 && y0 <= 205) {
                self->covered |= 4;
            }
            if (y1 >= 125 && y1 <= 151) {
                self->covered |= 8;
            }
            if (y1 >= 151 && y1 <= 177) {
                self->covered |= 0x10;
            }
            if (y1 >= 177 && y1 <= 205) {
                self->covered |= 0x20;
            }
        }
    }
}
