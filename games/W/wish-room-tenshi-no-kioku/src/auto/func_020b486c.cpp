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
u16 *func_0208e054(void *, s32, s16);
u16 *func_0208e0f4(void *, s32, s16);
extern u8 data_021077c0[];

void func_020b486c(Menu *self, s16 index) {
    u16 *source;
    u16 *dest;
    f32 ratio;

    source = func_0208e0f4(data_021077c0, self->items[index].palette, self->bank);
    if (source == 0) {
        return;
    }
    dest = func_0208e054(data_021077c0, self->items[index].palette, self->bank);
    if (dest == 0) {
        return;
    }
    ratio = 0.0f;
    if (ratio < 0.0f) {
        ratio = 0.0f;
    }
    for (s32 i = 0; i < 16; i++) {
        u8 red   = *source & 0x1F;
        u8 green = (*source >> 5) & 0x1F;
        u8 blue  = (*source >> 10) & 0x1F;
        *dest    = red | (green << 5) | (blue << 10);
        dest++;
        source++;
    }
}
}
