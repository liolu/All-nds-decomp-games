/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Widget {
    /* 0x00 */ void *vtable;
    /* 0x04 */ u8 unk_04[0x16];
    /* 0x1A */ u8 dirty;
    /* 0x1B */ u8 unk_1B;
    /* 0x1C */ u8 visible;
    /* 0x1D */ u8 unk_1D[3];
    /* 0x20 */ int value;
    /* 0x24 */ int unk_24;
};

struct ListBase : Widget {
    /* 0x28 */ u8 unk_28[0x12];
    /* 0x3A */ u16 unk_3A;
    /* 0x3C */ u16 count;
    /* 0x3E */ u8 unk_3E[6];
    /* 0x44 */ u8 color;
    /* 0x48 */ int text;
};

struct Number : Widget {
    /* 0x28 */ u8 unk_28[2];
    /* 0x2A */ u8 unk_2A;
    /* 0x2B */ u8 unk_2B;
    /* 0x2C */ int unk_2C;
};

struct IconPos {
    /* 0x0 */ u8 x;
    /* 0x1 */ u8 y;
    /* 0x2 */ u8 w;
    /* 0x3 */ u8 h;
    /* 0x4 */ u8 tileX;
    /* 0x5 */ u8 tileY;
};

struct LabelPos {
    /* 0x0 */ u8 x;
    /* 0x1 */ u8 y;
    /* 0x2 */ u8 w;
    /* 0x3 */ u8 h;
    /* 0x4 */ u16 tile;
};

struct Battle {
    /* 0x000 */ u8 unk_000[0xE8];
    /* 0x0E8 */ u16 *tiles;
    /* 0x0EC */ u8 unk_0EC[0x330];
    /* 0x41C */ u8 color;
    /* 0x41D */ u8 unk_41D[0x2B];
    /* 0x448 */ u8 chapter;
};

struct Game {
    /* 0x000 */ u8 unk_000[0x400];
    /* 0x400 */ u8 flags;
    /* 0x401 */ u8 unk_401[0x65F];
    /* 0xA60 */ Battle *battle;
};

struct Party {
    /* 0x000 */ u8 unk_000[0xD98];
    /* 0xD98 */ s32 money; /* 20.12 */
};

struct Window {
    /* 0x00 */ u8 unk_00[0x34];
    /* 0x34 */ int step;
    /* 0x38 */ u8 unk_38[4];
    /* 0x3C */ Widget *icons[3];
    /* 0x48 */ Widget *labels[3];
    /* 0x54 */ Number *money;
    /* 0x58 */ ListBase *list;
    /* 0x5C */ u8 unk_5C[4];
    /* 0x60 */ u8 unk_60;
};

extern "C" {
void *func_0204e330(int size);
void func_0207d448(void *widget);
int func_0207d6d8(void *window, int arg1, int x, int y, int w, int h);
int func_0207d714(void *window, void *child);
int func_0207d7a8(Widget *icon, int layer, int x, int y, int w, int h, u16 *tiles);
int func_0207d7e4(Widget *icon, int layer, int x, int y, int w, int h, int tile, int palette);
void func_0207d9ac(Number *number, int layer, int x, int y, int digits, int tile, int palette);
int func_0207ee34(ListBase *list, int layer, int x, int y, int w);
void func_0207f318(void *list);
extern int data_020a97e8;
extern int data_020a9838;
extern Party data_020bbc00;
extern Game data_020bcc00;
extern const IconPos data_ov006_020edc98[];
extern const LabelPos data_ov006_020edcaa[];
}

static inline void Widget_SetVisible(Widget *widget, u8 visible) {
    widget->visible = visible;
    widget->dirty   = 1;
}

static inline u16 *Battle_GetTiles(Battle *battle, int x, int y) {
    return &battle->tiles[(y << 5) + x];
}

static inline void Number_SetPalettes(Number *number, u8 palette, u8 maxPalette) {
    number->unk_2A = palette;
    number->unk_2B = maxPalette;
}

static inline void Number_SetValue(Number *number, int value) {
    number->value = value;
    number->dirty = 1;
}

static inline void List_SetSize(ListBase *list, int x, int count) {
    list->unk_3A = x;
    list->count  = count;
}

static inline void List_SetText(ListBase *list, u8 color, int text) {
    list->color = color;
    list->text  = text;
    list->dirty = 1;
}

/* Creates the widgets of the window. */
extern "C" void func_ov006_020de3ec(Window *self) {
    const LabelPos *pos2;
    const IconPos *pos;
    int i;
    Widget *icon;
    int k;
    Battle *battle;
    Number *number;
    ListBase *list;

    battle = data_020bcc00.battle;
    func_0207d6d8(self, 0, 0, 0, 0x20, 0x17);
    {
        pos = data_ov006_020edc98;
        for (i = 0; i < 3; i++, pos++) {
            icon = (Widget *) func_0204e330(0x28);
            if (icon != 0) {
                func_0207d448(icon);
                icon->vtable = &data_020a97e8;
            }
            self->icons[i] = icon;
            func_0207d714(self, icon);
            func_0207d7a8(icon, 3, pos->x, pos->y, pos->w, pos->h, Battle_GetTiles(battle, pos->tileX, pos->tileY));
            Widget_SetVisible(icon, 0);
        }
    }
    {
        pos2 = data_ov006_020edcaa;
        for (k = 0; k < 3; k++, pos2++) {
            icon = (Widget *) func_0204e330(0x28);
            if (icon != 0) {
                func_0207d448(icon);
                icon->vtable = &data_020a97e8;
            }
            self->labels[k] = icon;
            func_0207d714(self, icon);
            func_0207d7e4(icon, 1, pos2->x, pos2->y, pos2->w, pos2->h, pos2->tile, 15);
            Widget_SetVisible(icon, 0);
        }
    }
    {
        number = (Number *) func_0204e330(0x30);
        if (number != 0) {
            func_0207d448(number);
            number->vtable = &data_020a9838;
        }
        self->money = number;
        func_0207d714(self, number);
        func_0207d9ac(number, 1, 0x18, 0x10, 3, 0x180, 15);
        Number_SetPalettes(number, 2, 3);
        Number_SetValue(number, data_020bbc00.money >> 12);
        Widget_SetVisible(number, 0);
    }
    {
        list = (ListBase *) func_0204e330(0x4C);
        if (list != 0) {
            func_0207f318(list);
        }
        self->list = list;
        func_0207d714(self, list);
        func_0207ee34(list, 9, 13, 0x17, 2);
        list->unk_3A = 1;
        list->count  = 2;
        List_SetText(list, battle->color, battle->chapter + 0x54A);
        Widget_SetVisible(list, 0);
    }
    self->unk_60 = (data_020bcc00.flags & 2) != 0;
    self->step   = 1;
}
