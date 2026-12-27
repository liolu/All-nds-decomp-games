/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 x;
    u8 y;
} Cell;

typedef struct {
    /* 0x00 */ u8 unk_00[0x1A];
    /* 0x1A */ u8 dirty;
    /* 0x1B */ u8 unk_1B;
    /* 0x1C */ u8 visible;
    /* 0x1D */ u8 unk_1D[3];
    /* 0x20 */ u16 *tiles;
} Icon;

typedef struct {
    /* 0x00 */ u8 unk_00[0x1A];
    /* 0x1A */ u8 dirty;
    /* 0x1B */ u8 unk_1B[0x1F];
    /* 0x3A */ s16 unk_3A;
    /* 0x3C */ u8 unk_3C[6];
    /* 0x42 */ u8 color;
    /* 0x43 */ u8 unk_43;
    /* 0x44 */ u8 font;
    /* 0x48 */ s32 text;
} List;

typedef struct {
    /* 0x000 */ s32 flags;
    /* 0x004 */ u8 unk_004[0x64];
    /* 0x068 */ u16 equip[8];
    /* 0x078 */ u8 unk_078[0x87];
    /* 0x0FF */ u8 skills[0x11];
    /* 0x110 */ u8 icon;
} Member;

typedef struct {
    /* 0x000 */ u8 unk_000[0x3C];
    /* 0x03C */ u16 *tiles;
    /* 0x040 */ u8 unk_040[0xE0];
    /* 0x120 */ Member *member;
    /* 0x124 */ u16 unk_124;
    /* 0x126 */ u16 unk_126;
} Battle;

typedef struct {
    /* 0x00 */ u8 unk_00[0x3C];
    /* 0x3C */ Battle *battle;
    /* 0x40 */ u8 unk_40[0x10];
    /* 0x50 */ Icon *names[3];
    /* 0x5C */ List *lists[3];
    /* 0x68 */ u8 unk_68[0x28];
    /* 0x90 */ s32 text;
    /* 0x94 */ u8 unk_94[0x20];
    /* 0xB4 */ s32 cursor;
    /* 0xB8 */ s32 items[3];
    /* 0xC4 */ u8 unk_C4[9];
    /* 0xCD */ u8 font;
} Window;

static inline u16 *Battle_GetTiles(Battle *battle, int x, int y) {
    return &battle->tiles[y * 32 + x];
}

static inline void Icon_SetTiles(Icon *icon, u16 *tiles) {
    icon->tiles = tiles;
    icon->dirty = 1;
}

static inline void List_SetText(List *list, u8 font, s32 text) {
    list->font  = font;
    list->text  = text;
    list->dirty = 1;
}

void func_ov003_020bfb38(Window *self) {
    s32 i;

    for (i = 0; i < 3; i++) {
        s32 x;
        s32 y;

        List_SetText(self->lists[i], self->font, self->text + (self->items[i] - 1));
        if (i == self->cursor) {
            x = 0;
            y = 26;
        } else {
            x = 8;
            y = 16;
        }
        self->lists[i]->unk_3A = x;
        Icon_SetTiles(self->names[i], Battle_GetTiles(self->battle, 2, y));
    }
}
