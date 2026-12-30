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

s32 func_020b5958(Menu *self) {
    s32 found = -1;
    for (s32 i = 0; i < 10; i++) {
        if (self->items[i].enabled != 0 && self->items[i].x != -1) {
            if (self->items[i].unk_09 == 0 || func_020992cc(data_02113694, 0) != 0) {
                Rect rect;
                s32 x       = self->items[i].x;
                s32 y       = self->items[i].y;
                rect.top    = y;
                rect.left   = x;
                rect.right  = x + 0x20;
                rect.bottom = y + 0x20;
                if (func_020098f0(data_02100d3a, &rect) != 0) {
                    found = (s16) i;
                    break;
                }
            }
        }
    }
    if (found != -1) {
        if (found == 7) {
            func_0200a0f4(data_02101140, 2, 8);
        } else {
            func_0200a0f4(data_02101140, 0, 8);
        }
    }
    return found;
}
}
