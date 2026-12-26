/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1A];
    u8 dirty;
    u8 unk_1B;
    u8 visible;
    u8 unk_1D[3];
    u16 *tiles;
} Icon;

typedef struct {
    u8 unk_00[0x1A];
    u8 dirty;
    u8 unk_1B[0x1F];
    s16 unk_3A;
    s16 unk_3C;
    u8 unk_3E[4];
    u8 color;
    u8 unk_43;
    u8 font;
    s32 text;
} List;

typedef struct {
    u8 unk_00[0x3C];
    u16 *tiles;
} Battle;

typedef struct {
    /* 0x00 */ u8 unk_00[0x3C];
    /* 0x3C */ Battle *battle;
    /* 0x40 */ s32 unk_40;
    /* 0x44 */ Icon *icons[3];
    /* 0x50 */ Icon *names[3];
    /* 0x5C */ List *lists[3];
    /* 0x68 */ Icon *help;
    /* 0x6C */ List *helpText;
    /* 0x70 */ u8 unk_70[0x10];
    /* 0x80 */ s32 mode;
    /* 0x84 */ u8 unk_84[0xC];
    /* 0x90 */ s32 text;
    /* 0x94 */ s32 message;
    /* 0x98 */ s32 helpId;
    /* 0x9C */ s32 unk_9C;
    /* 0xA0 */ s32 items[3];
    /* 0xAC */ u8 unk_AC[0x21];
    /* 0xCD */ u8 font;
    /* 0xCE */ u8 font2;
    /* 0xCF */ u8 unk_CF[2];
    /* 0xD1 */ u8 selected;
} Window;

static inline u16 *Battle_GetTiles(Battle *battle, int x, int y) {
    return &battle->tiles[y * 32 + x];
}

static inline void Icon_SetTiles(Icon *icon, u16 *tiles) {
    icon->tiles = tiles;
    icon->dirty = 1;
}

static inline void Icon_SetVisible(Icon *icon, u8 visible) {
    icon->visible = visible;
    icon->dirty   = 1;
}

static inline void List_SetText(List *list, u8 font, s32 text) {
    list->font  = font;
    list->text  = text;
    list->dirty = 1;
}

static inline void List_ClearText(List *list) {
    list->text  = 0;
    list->dirty = 1;
}

static inline void List_SetPos(List *list, s32 x, s32 y) {
    list->unk_3A = x;
    list->unk_3C = y;
}

void func_ov003_020bf994(Window *self) {
    s32 i;
    s32 y;
    u8 visible;
    u8 color;

    Icon_SetTiles(self->names[0], Battle_GetTiles(self->battle, 2, 16));
    if (self->mode == 0) {
        y       = 16;
        visible = 1;
    } else {
        y       = 24;
        visible = 0;
    }
    for (i = 1; i <= 2; i++) {
        Icon_SetVisible(self->icons[i], visible);
        Icon_SetTiles(self->names[i], Battle_GetTiles(self->battle, 2, y));
    }
    if (self->mode == 0) {
        for (i = 0; i < 3; i++) {
            List_SetText(self->lists[i], self->font, self->text + (self->items[i] - 1));
            List_SetPos(self->lists[i], 8, 2);
        }
    } else {
        List_SetText(self->lists[0], self->font2, self->message);
        List_SetPos(self->lists[0], 8, 2);
        List_ClearText(self->lists[1]);
        List_ClearText(self->lists[2]);
    }
    Icon_SetTiles(self->help, Battle_GetTiles(self->battle, 0, 28));
    List_SetText(self->helpText, self->font, self->helpId != 0 ? self->helpId + 0x8A : 0);
    color = self->selected ? 11 : 9;
    for (i = 0; i < 3; i++) {
        self->lists[i]->color = color;
    }
    self->helpText->color = color;
}
