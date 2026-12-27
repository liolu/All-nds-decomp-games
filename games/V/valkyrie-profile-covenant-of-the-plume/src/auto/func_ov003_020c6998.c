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
    /* 0x40 */ u8 unk_40[4];
    /* 0x44 */ Icon *icon;
    /* 0x48 */ u8 unk_48[0x2C];
    /* 0x74 */ List *lists[6];
    /* 0x8C */ s32 ids[6];
    /* 0xA4 */ u8 unk_A4[0xC];
    /* 0xB0 */ u8 font;
    /* 0xB1 */ u8 unk_B1[2];
    /* 0xB3 */ u8 locked;
} Window;

extern Cell data_ov003_020d75d0[];

static inline void Icon_SetTiles(Icon *icon, u16 *tiles) {
    icon->tiles = tiles;
    icon->dirty = 1;
}

static inline void List_SetText(List *list, u8 font, s32 text) {
    list->font  = font;
    list->text  = text;
    list->dirty = 1;
}

static inline void List_SetColor(List *list, u8 color) {
    list->color = color;
}

void func_ov003_020c6998(Window *self) {
    Member *member;
    s32 text;
    s32 i;
    s32 id;
    List *list;
    s32 color;
    Cell *cell;
    int row;
    int tile;

    member       = self->battle->member;
    self->locked = (member->flags & 4) != 0;
    cell         = &data_ov003_020d75d0[member->icon];
    row          = cell->y * 32;
    tile         = row + cell->x;
    Icon_SetTiles(self->icon, &self->battle->tiles[tile]);
    color = self->locked ? 11 : 9;
    for (i = 0; i < 6; i++) {
        text         = 0;
        id           = member->equip[i];
        self->ids[i] = id;
        if (id != 0) {
            text = id;
        }
        list = self->lists[i];
        List_SetText(list, self->font, text);
        List_SetColor(list, color);
    }
}
