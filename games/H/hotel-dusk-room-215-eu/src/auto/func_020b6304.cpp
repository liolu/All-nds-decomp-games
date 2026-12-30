#include "m2c.h"

typedef struct {
    s16 x;
    s16 y;
    s16 enabled;
    u8 unk_06;
    s8 palette;
    s8 palette2;
    s8 unk_09;
    u8 unk_0A;
    u8 active;
    u8 level;
    u8 pad_0D[0x21];
} Item;

typedef struct {
    s32 unk_000;
    Item items[10];
    s16 selected;
    s16 page;
    s16 pad_1D4[2];
    u8 unk_1D8;
    s32 bank;
} Menu;

typedef struct {
    s32 top;
    s32 left;
    s32 bottom;
    s32 right;
} Rect;

extern "C" {
u16 *func_0208f8cc(void *, s32, s16);
u16 *func_0208f96c(void *, s32, s16);
extern u8 data_0210ac48[];

void func_020b6304(Menu *self, s16 index) {
    u16 *source;
    u16 *dest;
    f32 ratio;

    if (self->items[index].active == 0) {
        return;
    }
    source = func_0208f96c(data_0210ac48, self->items[index].palette, self->bank);
    if (source == 0) {
        return;
    }
    dest = func_0208f8cc(data_0210ac48, self->items[index].palette, self->bank);
    if (dest == 0) {
        return;
    }
    ratio = 0.8f * (self->items[index].level - 127.0f) / 128.0f;
    if (ratio < 0.0f) {
        ratio = 0.0f;
    }
    for (s32 i = 0; i < 16; i++) {
        u8 color[3];
        u16 pixel = *source;
        color[0]  = pixel & 0x1F;
        color[1]  = (pixel >> 5) & 0x1F;
        color[2]  = (pixel >> 10) & 0x1F;
        for (s32 j = 0; j < 3; j++) {
            u8 old    = color[j];
            u16 value = (f32) old + (f32) (0x1F - old) * ratio;
            if (value > 0x1F) {
                value = 0x1F;
            }
            color[j] = value;
        }
        *dest = color[0] | (color[1] << 5) | (color[2] << 10);
        dest++;
        source++;
    }
}
}
