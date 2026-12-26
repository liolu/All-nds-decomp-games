/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov003_020d09b4 */
#include "m2c.h"

extern "C" {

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
    /* 0x28 */ u8 unk_28[0x14];
    /* 0x3C */ u16 count;
    /* 0x3E */ u8 unk_3E[0xE];
};

struct Number : Widget {
    /* 0x28 */ u8 unk_28[2];
    /* 0x2A */ u8 unk_2A;
    /* 0x2B */ u8 unk_2B;
    /* 0x2C */ u8 unk_2C;
};

struct Pair : Number {
    /* 0x30 */ int max;
    /* 0x34 */ u8 unk_34;
    /* 0x35 */ u8 unk_35;
};

struct FooterBase : Number {
    /* 0x30 */ int max;
};

struct Sprite : Widget {
    /* 0x28 */ int unk_28;
    /* 0x2C */ int x;
    /* 0x30 */ int y;
    /* 0x34 */ u8 unk_34[0x50];
};

struct IconPos {
    /* 0x0 */ u8 x;
    /* 0x1 */ u8 y;
    /* 0x2 */ u8 palette;
};

struct MarkPos {
    /* 0x0 */ u8 x;
    /* 0x1 */ u8 y;
};

struct NumberPos {
    /* 0x0 */ u8 x;
    /* 0x1 */ u8 y;
    /* 0x2 */ u8 unk_2;
    /* 0x3 */ u8 unk_3;
    /* 0x4 */ u8 digits;
    /* 0x5 */ u8 palette;
    /* 0x6 */ u16 tile;
};

struct TilePos {
    /* 0x0 */ u8 unk_0;
    /* 0x1 */ u8 unk_1;
    /* 0x2 */ u8 unk_2;
    /* 0x3 */ u8 unk_3;
};

struct LabelPos {
    /* 0x0 */ u8 x;
    /* 0x1 */ u8 w;
    /* 0x2 */ u16 tile;
};

struct TabPos {
    /* 0x0 */ u8 y;
    /* 0x1 */ u8 w;
    /* 0x2 */ u8 tile;
};

struct DatePos {
    /* 0x0 */ u8 x;
    /* 0x1 */ u8 unk_1;
};

struct Battle {
    /* 0x000 */ u8 unk_000[0x40];
    /* 0x040 */ u16 *tiles;
    /* 0x044 */ u16 *unk_044;
    /* 0x048 */ u16 *unk_048;
    /* 0x04C */ u8 unk_04C[8];
    /* 0x054 */ u16 *unk_054;
    /* 0x058 */ u8 unk_058[0xF5];
    /* 0x14D */ u8 unk_14D;
};

struct System {
    /* 0x0 */ int unk_0;
    /* 0x4 */ int unk_4;
};

struct Game {
    /* 0x000 */ u8 unk_000[0x28];
    /* 0x028 */ int mode;
    /* 0x02C */ u8 unk_02C[0xA34];
    /* 0xA60 */ Battle *battle;
};

struct Window {
    /* 0x000 */ u8 unk_000[0x3C];
    /* 0x03C */ Battle *battle;
    /* 0x040 */ Widget *frame;
    /* 0x044 */ Widget *unk_044;
    /* 0x048 */ Widget *title;
    /* 0x04C */ Widget *mode;
    /* 0x050 */ Widget *tabs[2];
    /* 0x058 */ Number *dates[3];
    /* 0x064 */ Widget *unk_064[2];
    /* 0x06C */ Sprite *units[25];
    /* 0x0D0 */ Widget *unk_0D0;
    /* 0x0D4 */ Widget *unk_0D4;
    /* 0x0D8 */ Widget *unk_0D8;
    /* 0x0DC */ int unk_0DC;
    /* 0x0E0 */ Widget *icons[9];
    /* 0x104 */ Widget *marks[7];
    /* 0x120 */ ListBase *list;
    /* 0x124 */ Number *numbers[10];
    /* 0x14C */ Pair *pairs[2];
    /* 0x154 */ Widget *tiles[3];
    /* 0x160 */ Pair *unk_160;
    /* 0x164 */ Widget *unk_164;
    /* 0x168 */ Sprite *unk_168;
    /* 0x16C */ Widget *unk_16C;
    /* 0x170 */ ListBase *unk_170;
    /* 0x174 */ ListBase *unk_174;
    /* 0x178 */ int unk_178;
    /* 0x17C */ u16 *arrows[2];
    /* 0x184 */ u8 unk_184[0x148];
    /* 0x2CC */ u16 unk_2CC;
    /* 0x2CE */ u16 unk_2CE;
    /* 0x2D0 */ u8 unk_2D0;
    /* 0x2D1 */ u8 unk_2D1;
    /* 0x2D2 */ u16 unk_2D2;
    /* 0x2D4 */ u16 unk_2D4;
    /* 0x2D6 */ u8 unk_2D6;
    /* 0x2D7 */ u8 unk_2D7;
    /* 0x2D8 */ u8 unk_2D8;
    /* 0x2D9 */ u8 unk_2D9;
    /* 0x2DA */ u8 unk_2DA[2];
    /* 0x2DC */ u8 kind;
    /* 0x2DD */ u8 unk_2DD;
    /* 0x2DE */ u8 unk_2DE;
    /* 0x2DF */ u8 unk_2DF;
    /* 0x2E0 */ u8 unk_2E0;
};

extern void *func_0204e330(int size);
extern void func_0207d448(void *widget);
extern int func_0207d6d8(void *window, int arg1, int x, int y, int w, int h);
extern void func_0207d714(void *window, void *child);
extern void func_0207d7a8(Widget *icon, int layer, int x, int y, int w, int h, const u16 *tiles);
extern void func_0207d7e4(Widget *icon, int layer, int x, int y, int w, int h, int tile, u8 palette);
extern void func_0207d9ac(void *number, int layer, int x, int y, int digits, int tile, int palette);
extern int func_0207e908(Sprite *sprite, int arg1, int arg2);
extern void func_0207ee34(ListBase *list, int layer, int x, int y, int w);
extern void func_0207f318(ListBase *list);
extern Game data_020bcc00;
extern int data_020a97e8;
extern int data_020a9838;
extern int data_ov003_020d8f88;
extern int data_ov003_020d8fb8;
extern int data_ov003_020d9048;
extern System *data_020be12c;
extern const LabelPos data_ov003_020d7a32[];
extern const TabPos data_ov003_020d7a1a[];
extern const DatePos data_ov003_020d7a20[];
extern const u8 data_ov003_020d7a14[];
extern const MarkPos data_ov003_020d7b02[];
extern const IconPos data_ov003_020d7ac0[];
extern const MarkPos data_ov003_020d7a3e[];
extern const NumberPos data_ov003_020d7b70[];
extern const NumberPos data_ov003_020d7a4c[];
extern const TilePos data_ov003_020d7a26[];
extern void func_0207e82c(Sprite *sprite);
extern int func_ov003_020d0084(Sprite *sprite);
extern int func_ov003_020d05f8(Widget *widget, int arg1, int arg2, int arg3, int arg4);
extern int func_ov003_020d0790(Pair *widget, int arg1);
}

inline void *operator new(unsigned long size) {
    return func_0204e330(size);
}

void operator delete(void *memory) throw(); /* func_0204e410 */

struct Icon : Widget {
    Icon() {
        func_0207d448(this);
        vtable = &data_020a97e8;
    }
};

struct NumberLabel : Number {
    NumberLabel() {
        func_0207d448(this);
        vtable = &data_020a9838;
    }
};

struct List : ListBase {
    List() {
        func_0207f318(this);
    }
};

struct Gauge : Pair {
    Gauge() {
        func_0207d448(this);
        vtable = &data_ov003_020d8fb8;
    }
};

struct Tile : Widget {
    Tile() {
        func_0207d448(this);
        vtable = &data_ov003_020d8f88;
    }
};

struct Footer : Pair {
    Footer() {
        func_0207d448(this);
        vtable = &data_ov003_020d9048;
    }
};

struct BigSprite : Sprite {
    /* 0x84 */ u8 unk_84[0xC];

    BigSprite() {
        func_ov003_020d0084(this);
    }
};

struct UnitSprite : Sprite {
    UnitSprite() {
        func_0207e82c(this);
    }
};

static inline void Widget_SetVisible(Widget *widget, u8 visible) {
    widget->visible = visible;
    widget->dirty   = 1;
}

static inline void Number_SetPalettes(Number *number, u8 palette, u8 maxPalette) {
    number->unk_2A = palette;
    number->unk_2B = maxPalette;
}

static inline void Pair_Setup(Pair *pair, int x, int y, int digits, int tile, u8 palette) {
    func_0207d9ac(pair, 5, x, y, digits, tile, palette);
    pair->unk_35 = palette;
    pair->unk_34 = palette;
    pair->max    = 0;
}

static inline void Icon_SetTile(Widget *icon, int x, int y, int w, int h, int tile, int palette) {
    func_0207d7e4(icon, 5, x, y, w, h, tile, palette);
}

static inline void Sprite_SetPos(Sprite *sprite, int x, int y) {
    sprite->x = x << 12;
    sprite->y = y << 12;
}

static inline void Pair_Set(Pair *pair, int value, int max) {
    pair->value = value;
    pair->dirty = 1;
    pair->max   = max;
}

extern "C" void func_ov003_020d09b4(Window *self) {
    int kind;

    self->battle = data_020bcc00.battle;
    if (self->battle->unk_14D != 0) {
        self->unk_2DD = 0;
        kind          = 2;
    } else {
        int mode = data_020bcc00.mode;

        if (mode == 0) {
            kind = 1;
        } else {
            kind = 0;
        }
        self->unk_2DD = mode;
    }
    self->kind = kind;
    func_0207d6d8(self, 1, 0, 0, 0x20, 0x18);
    {
        Widget *icon;

        icon        = new Icon;
        self->frame = icon;
        func_0207d714(self, icon);
        func_0207d7e4(icon, 4, 0, 0, 0x20, 0x18, 0x100, 1);
        Widget_SetVisible(icon, 0);
    }
    {
        Widget *icon;

        icon          = new Icon;
        self->unk_044 = icon;
        func_0207d714(self, icon);
        func_0207d7a8(icon, 7, 0, 0, 0x10, 6, self->battle->unk_054);
        Widget_SetVisible(icon, 0);
    }
    {
        Widget *icon;
        int k;
        const u8 *table;
        const LabelPos *pos;

        icon        = new Icon;
        self->title = icon;
        func_0207d714(self, icon);
        k     = self->kind;
        table = (const u8 *) data_ov003_020d7a32;
        pos   = (const LabelPos *) (table + k * 4);
        Icon_SetTile(icon, table[k * 4], 2, pos->w, 2, pos->tile, 15);
        Widget_SetVisible(icon, 0);
    }
    {
        Widget *icon;

        icon       = new Icon;
        self->mode = icon;
        func_0207d714(self, icon);
        Icon_SetTile(icon, 10, 2, 2, 2, (self->unk_2DD - 1) * 2 + 0x10, 15);
        Widget_SetVisible(icon, 0);
    }
    {
        const TabPos *tabPos;
        int i;
        Widget *icon;

        tabPos = data_ov003_020d7a1a;
        for (i = 0; i < 2; i++, tabPos++) {
            icon          = new Icon;
            self->tabs[i] = icon;
            func_0207d714(self, icon);
            func_0207d7e4(icon, 5, 0x13, tabPos->y, tabPos->w, 2, tabPos->tile, 4);
            Widget_SetVisible(icon, 0);
        }
    }
    {
        int i;
        Number *number;
        const DatePos *datePos;

        datePos = data_ov003_020d7a20;
        for (i = 0; i < 3; i++, datePos++) {
            number         = new NumberLabel;
            self->dates[i] = number;
            func_0207d714(self, number);
            func_0207d9ac(number, 5, datePos->x, 0x15, 2, 0xD6, 2);
            Number_SetPalettes(number, 1, 2);
            number->unk_2C = datePos->unk_1;
            Widget_SetVisible(number, 0);
        }
    }
    {
        int i;
        Widget *icon;
        const u8 *x;

        x = data_ov003_020d7a14;
        for (i = 0; i < 2; i++, x++) {
            icon             = new Icon;
            self->unk_064[i] = icon;
            func_0207d714(self, icon);
            func_0207d7e4(icon, 5, *x, 0x15, 1, 2, 0x90, 2);
            Widget_SetVisible(icon, 0);
        }
    }
    {
        int i;
        const MarkPos *unitPos;
        const int image = data_020be12c->unk_4;

        unitPos = data_ov003_020d7b02;
        for (i = 0; i < 25; i++, unitPos++) {
            if (unitPos->x != 0) {
                Sprite *sprite;

                sprite         = new UnitSprite;
                self->units[i] = sprite;
                func_0207d714(self, sprite);
                func_0207e908(sprite, image, 0);
                Sprite_SetPos(sprite, unitPos->x, unitPos->y);
                Widget_SetVisible(sprite, 0);
            } else {
                self->units[i] = 0;
            }
        }
    }
    {
        Widget *icon;

        icon          = new Icon;
        self->unk_0D0 = icon;
        func_0207d714(self, icon);
        func_0207d7a8(icon, 4, 0, 0, 0x20, 0x18, self->battle->tiles);
    }
    {
        Widget *icon;

        icon          = new Icon;
        self->unk_0D4 = icon;
        func_0207d714(self, icon);
        func_0207d7a8(icon, 7, 0, 0, 0x20, 0x18, self->battle->unk_048);
        Widget_SetVisible(icon, 0);
    }
    {
        Widget *icon;

        icon          = new Icon;
        self->unk_0D8 = icon;
        func_0207d714(self, icon);
        func_0207d7a8(icon, 5, 0, 0, 0x20, 0x18, self->battle->unk_044);
        Widget_SetVisible(icon, 0);
    }
    {
        const IconPos *pos;
        int i;
        Widget *icon;

        pos = data_ov003_020d7ac0;
        for (i = 0; i < 9; i++, pos++) {
            icon           = new Icon;
            self->icons[i] = icon;
            func_0207d714(self, icon);
            func_0207d7e4(icon, 5, pos->x, pos->y, 2, 2, 0, pos->palette);
            Widget_SetVisible(icon, 0);
        }
    }
    {
        int i;
        Widget *icon;
        const MarkPos *markPos;

        markPos = data_ov003_020d7a3e;
        for (i = 0; i < 7; i++, markPos++) {
            icon           = new Icon;
            self->marks[i] = icon;
            func_0207d714(self, icon);
            func_0207d7a8(icon, 5, markPos->x, markPos->y, 1, 1, 0);
            Widget_SetVisible(icon, 0);
        }
    }
    {
        ListBase *list;

        list       = new List;
        self->list = list;
        func_0207d714(self, list);
        func_0207ee34(list, 4, 1, 12, 2);
        list->count = 2;
        Widget_SetVisible(list, 0);
    }
    {
        const NumberPos *numberPos;
        int i;
        Number *number;

        numberPos = data_ov003_020d7b70;
        for (i = 0; i < 10; i++, numberPos++) {
            number           = new NumberLabel;
            self->numbers[i] = number;
            func_0207d714(self, number);
            func_0207d9ac(number, 5, numberPos->x, numberPos->y, numberPos->digits, numberPos->tile, numberPos->palette);
            Number_SetPalettes(number, numberPos->unk_2, numberPos->unk_3);
            Widget_SetVisible(number, 0);
        }
    }
    {
        const NumberPos *numberPos;
        int i;
        Pair *pair;

        numberPos = data_ov003_020d7a4c;
        for (i = 0; i < 2; i++, numberPos++) {
            pair           = new Gauge;
            self->pairs[i] = pair;
            func_0207d714(self, pair);
            Pair_Setup(pair, numberPos->x, numberPos->y, numberPos->digits, numberPos->tile, numberPos->palette);
            Number_SetPalettes(pair, numberPos->unk_2, numberPos->unk_3);
            Widget_SetVisible(pair, 0);
        }
    }
    Pair_Set(self->pairs[1], 100, 100);
    {
        int i;
        Widget *icon;
        const TilePos *tilePos;

        tilePos = data_ov003_020d7a26;
        for (i = 0; i < 3; i++, tilePos++) {
            icon           = new Tile;
            self->tiles[i] = icon;
            func_0207d714(self, icon);
            func_ov003_020d05f8(icon, tilePos->unk_0, tilePos->unk_1, tilePos->unk_2, tilePos->unk_3);
            Widget_SetVisible(icon, 0);
        }
    }
    {
        Pair *pair;

        pair          = new Footer;
        self->unk_160 = pair;
        func_0207d714(self, pair);
        func_ov003_020d0790(pair, 0);
        Widget_SetVisible(pair, 0);
    }
    {
        Widget *icon;

        icon          = new Icon;
        self->unk_164 = icon;
        func_0207d714(self, icon);
        func_0207d7e4(icon, 5, 1, 0, 6, 1, 0x258, 1);
        Widget_SetVisible(icon, 0);
    }
    {
        Sprite *sprite;

        sprite        = new BigSprite;
        self->unk_168 = sprite;
        func_0207d714(self, sprite);
        func_0207e908(sprite, 0, 0);
        sprite->x = 0x100000;
        sprite->y = 0x70000;
        Widget_SetVisible(sprite, 0);
    }
    {
        Widget *icon;

        icon          = new Icon;
        self->unk_16C = icon;
        func_0207d714(self, icon);
        func_0207d7a8(icon, 5, 0x17, 1, 9, 2, 0);
        Widget_SetVisible(icon, 0);
    }
    {
        ListBase *list;

        list          = new List;
        self->unk_170 = list;
        func_0207d714(self, list);
        func_0207ee34(list, 1, 15, 0x14, 2);
        list->count = 1;
        Widget_SetVisible(list, 0);
    }
    {
        ListBase *list;

        list          = new List;
        self->unk_174 = list;
        func_0207d714(self, list);
        func_0207ee34(list, 1, 17, 0x1E, 6);
        list->count = 3;
        Widget_SetVisible(list, 0);
    }
    self->arrows[0] = &self->battle->unk_054[0xE0];
    self->arrows[1] = &self->battle->unk_054[0xE1];
    self->unk_2CC = self->unk_2CE = 0;
    self->unk_2D0 = self->unk_2D1 = 0;
    self->unk_2D2 = self->unk_2D4 = 0;
    self->unk_2D6 = self->unk_2D7 = 0;
    self->unk_2DE                 = 0;
    self->unk_2D8 = self->unk_2D9 = 0;
    self->unk_2E0                 = 0;
}
