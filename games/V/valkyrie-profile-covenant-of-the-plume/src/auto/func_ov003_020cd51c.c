/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1A];
    u8 dirty;
    u8 unk_1B[5];
    u16 *tiles;
    u8 unk_24[0x1E];
    u8 color;
    u8 unk_43;
    u8 shown;
    u8 unk_45[3];
    s32 value;
} Widget;

typedef struct {
    void *vtable;
    Widget *icon;
    Widget *text;
    Widget *number;
} Row;

typedef struct {
    s16 name;
    s16 count;
    s16 icon;
    u8 hasIcon;
    u8 usable;
} Item;

typedef struct {
    u8 unk_00[0xA4];
    s32 count;
    u8 unk_A8[0x34];
    Item *items;
    u8 unk_E0[0x14];
    u8 shown;
} List;

typedef struct {
    u8 unk_00[0x3C];
    u16 *tiles;
} Battle;

typedef struct {
    u8 unk_00[0xA60];
    Battle *battle;
} Global;

typedef struct {
    u8 x;
    u8 y;
} TilePos;

extern Global data_020bcc00;
extern TilePos data_ov003_020d7928[];

static inline void Widget_SetTiles(Widget *w, u16 *tiles) {
    w->tiles = tiles;
    w->dirty = 1;
}

static inline void Widget_SetValue(Widget *w, s32 value) {
    w->value = value;
    w->dirty = 1;
}

static inline void Widget_Show(Widget *w, u8 shown, s32 value) {
    w->shown = shown;
    w->value = value;
    w->dirty = 1;
}

static inline void Widget_SetColor(Widget *w, u8 color) {
    w->color = color;
}

static inline u16 *Battle_GetTiles(Battle *b, int x, int y) {
    return &b->tiles[(y << 5) + x];
}

void func_ov003_020cd51c(Row *self, List *list, int index) {
    if (index < list->count) {
        Item *item = &list->items[index];
        u8 shown   = list->shown;
        int color  = item->usable != 0 ? 9 : 0xB;
        s32 name   = item->name;

        if (name == 0) {
            Widget_SetTiles(self->icon, NULL);
            Widget_Show(self->text, shown, 1);
            Widget_SetColor(self->text, color);
            Widget_SetValue(self->number, 0x7FFFFFFF);
            return;
        }
        if (item->hasIcon != 0) {
            TilePos *pos = &data_ov003_020d7928[item->icon];
            Widget_SetTiles(self->icon, Battle_GetTiles(data_020bcc00.battle, pos->x, pos->y));
            color = 7;
        } else {
            Widget_SetTiles(self->icon, NULL);
        }
        Widget_Show(self->text, shown, name + 0x4D);
        Widget_SetColor(self->text, color);
        Widget_Show(self->number, shown, item->count);
        Widget_SetColor(self->number, color);
    } else {
        Widget_SetTiles(self->icon, NULL);
        Widget_SetValue(self->text, 0);
        Widget_SetValue(self->number, 0x7FFFFFFF);
    }
}
