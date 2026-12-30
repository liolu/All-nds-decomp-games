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
s32 func_02009834(void *, Rect *);
void func_0200a038(void *, s32, s32);
s32 func_02099230(void *, s32);
extern u8 data_020fdc9a[];
extern u8 data_020fe0a0[];
extern u8 data_021105f8[];

s32 func_020b5108(Menu *self) {
    s32 found = -1;
    for (s32 i = 0; i < 10; i++) {
        if (self->items[i].enabled != 0 && self->items[i].x != -1) {
            if (self->items[i].unk_09 == 0 || func_02099230(data_021105f8, 0) != 0) {
                Rect rect;
                s32 x       = self->items[i].x;
                s32 y       = self->items[i].y;
                rect.top    = y;
                rect.left   = x;
                rect.right  = x + 0x20;
                rect.bottom = y + 0x20;
                if (func_02009834(data_020fdc9a, &rect) != 0) {
                    found = (s16) i;
                    break;
                }
            }
        }
    }
    if (found != -1) {
        if (found == 7) {
            func_0200a038(data_020fe0a0, 2, 8);
        } else {
            func_0200a038(data_020fe0a0, 0, 8);
        }
    }
    return found;
}
}
