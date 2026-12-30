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

typedef struct {
    s16 x;
    s16 y;
} Position;

extern "C" {
extern const Position data_020e2754[][10];
extern s16 data_020fce84[];
extern s16 data_020fce98[];
extern u8 data_020fceac[];
extern s8 data_021f58ec[];

void func_020b3a2c(Menu *self, s32 bank, s16 page, s32 single) {
    self->bank = bank;
    self->page = page;
    for (s32 i = 0; i < 10; i++) {
        self->items[i].x        = data_020e2754[self->page][i].x;
        self->items[i].y        = data_020e2754[self->page][i].y;
        self->items[i].enabled  = 0;
        self->items[i].unk_06   = 0;
        self->items[i].palette  = data_020fce98[i];
        self->items[i].palette2 = single != 0 ? -1 : (s8) data_020fce84[i];
        self->items[i].unk_09   = data_021f58ec[i];
        self->items[i].active   = 0;
        self->items[i].level    = 0;
        self->items[i].unk_0A   = data_020fceac[i];
    }
    self->unk_1D8 = 1;
}
}
