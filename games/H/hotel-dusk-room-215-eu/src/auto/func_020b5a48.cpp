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
s32 func_020098f0(void *, Rect *);
void func_0200a0f4(void *, s32, s32);
s32 func_020992cc(void *, s32);
extern u8 data_02100d3a[];
extern u8 data_02101140[];
extern u8 data_02113694[];

s32 func_020b5a48(Menu *self, s32 index, s32 bank, s32 sound) {
    Rect rect;
    s32 result;
    s32 x;
    s32 y;

    if (self->items[index].enabled == 0 || self->items[index].x == -1) {
        return 0;
    }
    if (self->items[index].unk_09 != 0 && func_020992cc(data_02113694, 0) == 0) {
        return 0;
    }
    result      = 0;
    x           = self->items[index].x;
    y           = self->items[index].y;
    rect.top    = y;
    rect.left   = x;
    rect.right  = x + 0x20;
    rect.bottom = y + 0x20;
    if (func_020098f0(data_02100d3a, &rect) != 0) {
        if (bank != -1) {
            func_0200a0f4(data_02101140, bank, sound);
        }
        self->selected = index;
        result         = 1;
    }
    return result;
}
}
