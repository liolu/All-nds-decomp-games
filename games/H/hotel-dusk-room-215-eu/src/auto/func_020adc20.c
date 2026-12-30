#include "m2c.h"

typedef struct {
    u8 pad_00[0x10];
    s16 alpha;
    s16 alpha2;
    s32 offset;
} Scene;

void func_0208619c(void *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern f32 data_020fe74c;
extern u8 data_02101a58[];

void func_020adc20(Scene *self, s32 hidden) {
    s32 y;
    s32 alpha;
    s16 i;

    y = self->offset - 0x800;
    if (self->alpha > 0) {
        func_0208619c(data_02101a58, 1, 1, -0x1000, y - 0x2040, 0x1000, y,
                      (s32) (data_020fe74c > 0.0f ? data_020fe74c * 4096.0f + 0.5f : data_020fe74c * 4096.0f - 0.5f),
                      self->alpha, 20, 0, 0x7FFF, 0);
        func_0208619c(data_02101a58, 1, 1, -0x1000, -y, 0x1000, 0x2000 - y,
                      (s32) (data_020fe74c > 0.0f ? data_020fe74c * 4096.0f + 0.5f : data_020fe74c * 4096.0f - 0.5f),
                      self->alpha, 20, 0, 0x7FFF, 0);
    }
    for (i = 0; i < 31; i = (s16) (i + 1)) {
        alpha = (s16) (self->alpha - i);
        if (alpha > 0) {
            func_0208619c(data_02101a58, 1, 1, -0x1000, y, 0x1000, y + 0x40,
                          (s32) (data_020fe74c > 0.0f ? data_020fe74c * 4096.0f + 0.5f : data_020fe74c * 4096.0f - 0.5f),
                          alpha, i + 20, 0, 0x7FFF, 0);
            func_0208619c(data_02101a58, 1, 1, -0x1000, -0x40 - y, 0x1000, -y,
                          (s32) (data_020fe74c > 0.0f ? data_020fe74c * 4096.0f + 0.5f : data_020fe74c * 4096.0f - 0.5f),
                          alpha, i + 20, 0, 0x7FFF, 0);
            y += 0x40;
        }
    }
    if (hidden != 0) {
        return;
    }
    if (self->alpha2 > 0) {
        func_0208619c(data_02101a58, 6, 0, -0x1000, -0x1000, 0x1000, 0x1000,
                      (s32) ((data_020fe74c - 0.1f) > 0.0f ? (data_020fe74c - 0.1f) * 4096.0f + 0.5f
                                                           : (data_020fe74c - 0.1f) * 4096.0f - 0.5f),
                      self->alpha2, 60, 0, 0x7FFF, 0);
    }
}
