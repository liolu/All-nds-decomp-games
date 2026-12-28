#include "m2c.h"

typedef struct {
    s32 left;
    s32 top;
    s32 right;
    s32 bottom;
} Bounds;

typedef struct {
    s32 unk_00[5];
    Bounds first;
    Bounds second;
} Tables;

typedef struct {
    u8 unk_00[0x174];
    s16 unk_174;
    s16 fade;
    s16 first[2];
    s16 second[2];
    s16 unk_180;
} Title;

void func_020842e0(void *, s32, s16, s32, s32, s32, s32, s32);
void func_02084d54(void *, s32, s16, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern Tables data_020ea234;
extern u8 data_020fe578[];

static inline void Draw(const Bounds *b, s32 alpha, s16 i, s16 base) {
    s32 order;
    s32 height;
    s32 y;
    s32 width;
    f64 depth;
    s32 x;

    depth  = ((0.8f + 0.1f) - 0.05 * i > 0.0f ? 0.5f + 4096.0f * ((0.8f + 0.1f) - 0.05 * i)
                                              : 4096.0f * ((0.8f + 0.1f) - 0.05 * i) - 0.5f);
    order  = i + base;
    x      = b->left;
    width  = b->right - x;
    y      = b->top;
    height = b->bottom - y;

    func_02084d54(data_020fe578, 6, order, y, b->left, height, width, 0, 0, height, width, (s32) depth, alpha, order, 0x7FFF,
                  0, -1);
}

void func_0200e340(Title *self) {
    s16 i;
    s16 j;

    if (self->unk_174 > 0) {
        func_020842e0(data_020fe578, 6, 1, 0xE8F, self->unk_174, 1, 0x7FFF, 0);
    }
    for (i = 0; i < 2; i = (s16) (i + 1)) {
        if (self->first[i] > 0) {
            Draw(&data_020ea234.first, self->first[i], i, 2);
        }
    }
    for (j = 0; j < 2; j = (s16) (j + 1)) {
        if (self->second[j] > 0) {
            Draw(&data_020ea234.second, self->second[j], j, 4);
        }
    }
    if (self->unk_180 > 0) {
        func_02084d54(data_020fe578, 6, 6, 0x20, 0xF0, 0x80, 0x10, 0, 0, 0x80, 0x10, 0xE66, self->unk_180, 6, 0x7FFF, 0, -1);
    }
}
