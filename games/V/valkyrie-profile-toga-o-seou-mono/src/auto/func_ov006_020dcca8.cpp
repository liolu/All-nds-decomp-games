/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov006_020dcca8 */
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
    /* 0x2C */ int unk_2C;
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
    /* 0x34 */ u8 unk_34[0x58];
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

struct Unit {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ u8 unk_10[0x10];
    /* 0x20 */ u8 unk_20[0xB0];
    /* 0xD0 */ u8 unk_D0[2];
    /* 0xD2 */ u8 unk_D2;
};

struct Battle {
    /* 0x000 */ u8 unk_000[0xEC];
    /* 0x0EC */ int tiles;
    /* 0x0F0 */ u8 unk_0F0[0x10];
    /* 0x100 */ Unit *unit;
};

struct Game {
    /* 0x000 */ u8 unk_000[0x400];
    /* 0x400 */ u8 flags;
    /* 0x401 */ u8 unk_401[0x65F];
    /* 0xA60 */ Battle *battle;
};

struct Window {
    /* 0x000 */ u8 unk_000[0x3C];
    /* 0x03C */ Battle *battle;
    /* 0x040 */ Widget *frame;
    /* 0x044 */ Widget *unk_044;
    /* 0x048 */ Widget *unk_048;
    /* 0x04C */ Widget *rows[4];
    /* 0x05C */ Widget *unk_05C;
    /* 0x060 */ Widget *icons[19];
    /* 0x0AC */ Widget *marks[7];
    /* 0x0C8 */ ListBase *list;
    /* 0x0CC */ Number *numbers[14];
    /* 0x104 */ Pair *pairs[2];
    /* 0x10C */ Widget *tiles[15];
    /* 0x148 */ FooterBase *unk_148;
    /* 0x14C */ Widget *unk_14C;
    /* 0x150 */ Widget *unk_150;
    /* 0x154 */ Pair *unk_154;
    /* 0x158 */ Sprite *unk_158;
    /* 0x15C */ Sprite *sprites[4];
    /* 0x16C */ u8 unk_16C[4];
    /* 0x170 */ void *unk_170;
    /* 0x174 */ void *unk_174;
    /* 0x178 */ void *unk_178;
    /* 0x17C */ void *unk_17C;
    /* 0x180 */ void *unk_180;
    /* 0x184 */ u8 unk_184[0x14B];
    /* 0x2CF */ u8 unk_2CF;
    /* 0x2D0 */ u8 unk_2D0;
    /* 0x2D1 */ u8 unk_2D1;
};

extern void *func_0204e330(int size);
extern int func_0207d448(void *widget);
extern int func_0207d6d8(void *window, int arg1, int x, int y, int w, int h);
extern int func_0207d714(void *window, void *child);
extern int func_0207d7a8(Widget *icon, int layer, int x, int y, int w, int h, int tiles);
extern int func_0207d7e4(Widget *icon, int layer, int x, int y, int w, int h, int tile, int palette);
extern void func_0207d9ac(void *number, int layer, int x, int y, int digits, int tile, int palette);
extern int func_0207e908(Sprite *sprite, int arg1, int arg2);
extern int func_0207ee34(ListBase *list, int layer, int x, int y, int w);
extern int func_0207f318(ListBase *list);
extern Game data_020bcc00;
extern int data_020a97e8;
extern int data_020a9838;
extern int data_ov006_020eefa4;
extern int data_ov006_020eefd4;
extern int data_ov006_020ef064;
extern int data_ov006_020ef094;
extern const IconPos data_ov006_020edba4[];
extern const MarkPos data_ov006_020edb3c[];
extern const NumberPos data_ov006_020edc1a[];
extern const NumberPos data_ov006_020edb4a[];
extern const TilePos data_ov006_020edbdd[];
extern int func_ov006_020da2cc(Sprite *sprite);
extern int func_ov006_020da4ec(Sprite *sprite);
extern int func_ov006_020da520(Sprite *sprite, int index);
extern int func_ov006_020da848(Widget *widget, int arg1, int arg2, int arg3, int arg4);
extern int func_ov006_020da9e0(FooterBase *widget);
extern int func_ov006_020daaec(Pair *widget);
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
        vtable = &data_ov006_020eefd4;
    }
};

struct Tile : Widget {
    Tile() {
        func_0207d448(this);
        vtable = &data_ov006_020eefa4;
    }
};

struct Footer : FooterBase {
    Footer() {
        func_0207d448(this);
        vtable = &data_ov006_020ef094;
    }
};

struct Bonus : Pair {
    Bonus() {
        func_0207d448(this);
        vtable = &data_ov006_020ef064;
    }
};

struct BigSprite : Sprite {
    /* 0x8C */ int unk_8C;

    BigSprite() {
        func_ov006_020da2cc(this);
    }
};

struct RowSprite : Sprite {
    RowSprite() {
        func_ov006_020da4ec(this);
    }
};

static inline void Widget_SetVisible(Widget *widget, u8 visible) {
    widget->visible = visible;
    widget->dirty   = 1;
}

static inline void Widget_Hide(Widget *widget) {
    widget->visible = 0;
    widget->dirty   = 1;
}

static inline void Number_SetPalettes(Number *number, u8 palette, u8 maxPalette) {
    number->unk_2A = palette;
    number->unk_2B = maxPalette;
}

static inline void Pair_Setup(Pair *pair, int x, int y, int digits, int tile, int palette) {
    func_0207d9ac(pair, 5, x, y, digits, tile, palette);
    pair->unk_35 = palette;
    pair->unk_34 = palette;
    pair->max    = 0;
}

static inline void Icon_SetBlank(Widget *icon, int x, int y, int w, int h, int tile) {
    func_0207d7e4(icon, 5, x, y, w, h, tile, 0);
}

extern "C" void func_ov006_020dcca8(Window *self) {

    self->battle = data_020bcc00.battle;
    func_0207d6d8(self, 1, 0, 0, 0x20, 0x18);
    {
        Widget *icon;
        int tiles;
        Battle *battle;

        icon        = new Icon;
        self->frame = icon;
        func_0207d714(self, icon);
        func_0207d7a8(icon, 4, 0, 0, 0x20, 0x18, self->battle->tiles);
    }
    {
        Widget *icon;

        icon          = new Icon;
        self->unk_044 = icon;
        func_0207d714(self, icon);
        func_0207d7a8(icon, 7, 0, 0, 0x20, 0x18, 0);
        Widget_SetVisible(icon, 0);
    }
    {
        Widget *icon;

        icon          = new Icon;
        self->unk_048 = icon;
        func_0207d714(self, icon);
        func_0207d7a8(icon, 5, 0, 0, 0x20, 0x18, 0);
        Widget_SetVisible(icon, 0);
    }
    {
        int i;
        Widget *icon;
        int y;

        for (i = 0; i < 4; i++) {
            int y         = i * 4 + 6;
            Icon *icon    = new Icon;
            self->rows[i] = icon;
            func_0207d714(self, icon);
            Icon_SetBlank(icon, 10, y, 14, 2, 0);
            Widget_Hide(icon);
        }
    }
    {
        Widget *icon;

        icon          = new Icon;
        self->unk_05C = icon;
        func_0207d714(self, icon);
        func_0207d7a8(icon, 6, 0x16, 0xE, 8, 3, 0);
        Widget_SetVisible(icon, 0);
    }
    {
        const IconPos *pos;
        int i;
        Widget *icon;

        pos = data_ov006_020edba4;
        for (i = 0; i < 19; i++, pos++) {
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

        markPos = data_ov006_020edb3c;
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
        func_0207ee34(list, 4, 7, 0x18, 2);
        list->count = 2;
    }
    {
        const NumberPos *numberPos;
        Number *number;
        int i;

        numberPos = data_ov006_020edc1a;
        for (i = 0; i < 14; i++, numberPos++) {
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

        numberPos = data_ov006_020edb4a;
        for (i = 0; i < 2; i++, numberPos++) {
            pair           = new Gauge;
            self->pairs[i] = pair;
            func_0207d714(self, pair);
            Pair_Setup(pair, numberPos->x, numberPos->y, numberPos->digits, numberPos->tile, numberPos->palette);
            Number_SetPalettes(pair, numberPos->unk_2, numberPos->unk_3);
            Widget_SetVisible(pair, 0);
        }
    }
    {
        int i;
        const TilePos *tilePos;
        Widget *icon;

        tilePos = data_ov006_020edbdd;
        for (i = 0; i < 15; i++, tilePos++) {
            icon           = new Tile;
            self->tiles[i] = icon;
            func_0207d714(self, icon);
            func_ov006_020da848(icon, tilePos->unk_0, tilePos->unk_1, tilePos->unk_2, tilePos->unk_3);
            Widget_SetVisible(icon, 0);
        }
    }
    {
        FooterBase *footer;

        footer        = new Footer;
        self->unk_148 = footer;
        func_0207d714(self, footer);
        func_ov006_020da9e0(footer);
        Widget_SetVisible(footer, 0);
    }
    {
        Widget *icon;

        icon          = new Icon;
        self->unk_14C = icon;
        func_0207d714(self, icon);
        func_0207d7e4(icon, 5, 1, 6, 6, 1, 0xAB, 0xD);
        Widget_SetVisible(icon, 0);
    }
    {
        Widget *icon;

        icon          = new Icon;
        self->unk_150 = icon;
        func_0207d714(self, icon);
        func_0207d7e4(icon, 5, 0x18, 0x11, 8, 2, 0x58, 0xC);
        Widget_SetVisible(icon, 0);
    }
    {
        Sprite *sprite;

        sprite        = new BigSprite;
        self->unk_158 = sprite;
        func_0207d714(self, sprite);
        func_0207e908(sprite, 0, 0);
        Widget_SetVisible(sprite, 0);
    }
    {
        int i;
        Sprite *sprite;

        for (i = 0; i < 4; i++) {
            sprite           = new RowSprite;
            self->sprites[i] = sprite;
            func_0207d714(self, sprite);
            func_ov006_020da520(sprite, i);
            sprite->x = 0xCC000;
            sprite->y = (0x40 + i * 0x20) << 12;
            Widget_SetVisible(sprite, 0);
        }
    }
    self->unk_2D1 = (data_020bcc00.flags & 2) ? 1 : 0;
    {
        Pair *pair;

        if (self->unk_2D1) {
            pair          = new Bonus;
            self->unk_154 = pair;
            func_0207d714(self, pair);
            func_ov006_020daaec(pair);
            Widget_SetVisible(pair, 0);
        }
    }
    self->unk_170 = self->battle->unit->unk_D0;
    self->unk_174 = &self->battle->unit->unk_D2;
    self->unk_178 = self->battle->unit;
    self->unk_17C = self->battle->unit->unk_10;
    self->unk_180 = self->battle->unit->unk_20;
    self->unk_2D0 = 0;
    self->unk_2CF = 0;
}
