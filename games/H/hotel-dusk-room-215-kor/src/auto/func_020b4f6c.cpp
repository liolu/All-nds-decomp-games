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
void func_0208f618(void *, s32, s16);
void func_0208f6d0(void *, s32, s16);
extern const s16 data_020fc920[];
extern u8 data_02107bac[];

void func_020b4f6c(Menu *self) {
    for (s32 i = 0; i < 10; i++) {
        if (self->items[i].x != -1) {
            func_0208f618(data_02107bac, self->items[i].palette, self->bank);
            func_0208f6d0(data_02107bac, self->items[i].palette, self->bank);
            if (data_020fc920[i] != -1) {
                func_0208f618(data_02107bac, self->items[i].palette2, self->bank);
                func_0208f6d0(data_02107bac, self->items[i].palette2, self->bank);
            }
        }
    }
}
}
