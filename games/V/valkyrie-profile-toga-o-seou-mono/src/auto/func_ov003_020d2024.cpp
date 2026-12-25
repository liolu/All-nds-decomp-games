/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov003_020d2024 */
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

struct Battle {
    /* 0x00 */ u8 unk_00[0x40];
    /* 0x40 */ int tiles;
};

struct Game {
    /* 0x000 */ u8 unk_000[0xA60];
    /* 0xA60 */ Battle *battle;
};

struct Window {
    /* 0x000 */ u8 unk_000[0x3C];
    /* 0x03C */ void *unk_03C;
    /* 0x040 */ Battle *battle;
    /* 0x044 */ Widget *frame;
    /* 0x048 */ Widget *unk_048;
    /* 0x04C */ Widget *unk_04C;
    /* 0x050 */ Widget *rows[4];
    /* 0x060 */ Widget *icons[13];
    /* 0x094 */ ListBase *list;
    /* 0x098 */ Number *numbers[13];
    /* 0x0CC */ Pair *pairs[2];
    /* 0x0D4 */ Widget *tiles[15];
    /* 0x110 */ Pair *unk_110;
    /* 0x114 */ Widget *unk_114;
    /* 0x118 */ Sprite *unk_118;
    /* 0x11C */ Sprite *sprites[4];
    /* 0x12C */ u8 unk_12C[3];
    /* 0x12F */ u8 unk_12F;
    /* 0x130 */ u8 unk_130;
};

extern void *func_0204e330(int size);
extern void func_0207d448(void *widget);
extern int func_0207d6d8(void *window, int arg1, int x, int y, int w, int h);
extern void func_0207d714(void *window, void *child);
extern void func_0207d7a8(Widget *icon, int layer, int x, int y, int w, int h, int tiles);
extern void func_0207d7e4(Widget *icon, int layer, int x, int y, int w, int h, int tile, u8 palette);
extern void func_0207d9ac(void *number, int layer, int x, int y, int digits, int tile, int palette);
extern int func_0207e908(Sprite *sprite, int arg1, int arg2);
extern void func_0207ee34(ListBase *list, int layer, int x, int y, int w);
extern void func_0207f318(ListBase *list);
extern Game data_020bcc00;
extern int data_020a97e8;
extern int data_020a9838;
extern int data_020bc98c;
extern int data_ov003_020d8f88;
extern int data_ov003_020d8fb8;
extern int data_ov003_020d9048;
extern const IconPos data_ov003_020d7adb[];
extern const NumberPos data_ov003_020d7bc0[];
extern const NumberPos data_ov003_020d7a5c[];
extern const TilePos data_ov003_020d7b34[];
extern int func_ov003_020d0084(Sprite *sprite);
extern int func_ov003_020d026c(Sprite *sprite);
extern int func_ov003_020d02a0(Sprite *sprite, int index);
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
    /* 0x8C */ int unk_8C;

    BigSprite() {
        func_ov003_020d0084(this);
    }
};

struct RowSprite : Sprite {
    /* 0x8C */ int unk_8C;

    RowSprite() {
        func_ov003_020d026c(this);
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

static inline void Icon_SetTiles2(Widget *icon, int tiles, int layer, int x, int y, int w, int h) {
    func_0207d7a8(icon, layer, x, y, w, h, tiles);
}

static inline void Pair_Set(Pair *pair, int value, int max) {
    pair->value = value;
    pair->dirty = 1;
    pair->max   = max;
}

extern "C" void func_ov003_020d2024(Window *self) {

    self->unk_03C = &data_020bc98c;
    self->battle  = data_020bcc00.battle;
    func_0207d6d8(self, 1, 0, 0, 0x20, 0x18);
    {
        Battle *battle;
        int tiles;
        Widget *icon;

        icon        = new Icon;
        self->frame = icon;
        func_0207d714(self, icon);
        Icon_SetTiles2(icon, self->battle->tiles, 4, 0, 0, 0x20, 0x18);
    }
    {
        Widget *icon;

        icon          = new Icon;
        self->unk_048 = icon;
        func_0207d714(self, icon);
        func_0207d7a8(icon, 7, 0, 0, 0x20, 0x18, 0);
        Widget_SetVisible(icon, 0);
    }
    {
        Widget *icon;

        icon          = new Icon;
        self->unk_04C = icon;
        func_0207d714(self, icon);
        func_0207d7a8(icon, 5, 0, 0, 0x20, 0x18, 0);
        Widget_SetVisible(icon, 0);
    }
    {
        Widget *icon;
        s32 i;
        s32 y;

        for (i = 0; i < 4; i++) {
            y             = 6 + i * 4;
            icon          = new Icon;
            self->rows[i] = icon;
            func_0207d714(self, icon);
            func_0207d7e4(icon, 5, 10, y, 14, 2, 0, 0);
            icon->visible = 0;
            icon->dirty   = 1;
        }
    }
    {
        Widget *icon;
        int i;
        const IconPos *pos;

        pos = data_ov003_020d7adb;
        for (i = 0; i < 13; i++, pos++) {
            Widget *icon   = new Icon;
            self->icons[i] = icon;
            func_0207d714(self, icon);
            func_0207d7e4(icon, 5, pos->x, pos->y, 2, 2, 0, pos->palette);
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
        Number *number;
        const NumberPos *numberPos;
        int i;

        numberPos = data_ov003_020d7bc0;
        for (i = 0; i < 13; i++, numberPos++) {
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
        Pair *pair;
        s32 i;

        numberPos = data_ov003_020d7a5c;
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
        const TilePos *tilePos;
        Widget *icon;
        int i;

        tilePos = data_ov003_020d7b34;
        for (i = 0; i < 15; i++, tilePos++) {
            Widget *icon   = new Tile;
            self->tiles[i] = icon;
            func_0207d714(self, icon);
            func_ov003_020d05f8(icon, tilePos->unk_0, tilePos->unk_1, tilePos->unk_2, tilePos->unk_3);
            Widget_SetVisible(icon, 0);
        }
    }
    {
        Pair *pair;

        pair          = new Footer;
        self->unk_110 = pair;
        func_0207d714(self, pair);
        func_ov003_020d0790(pair, 1);
        Widget_SetVisible(pair, 0);
    }
    {
        Widget *icon;

        icon          = new Icon;
        self->unk_114 = icon;
        func_0207d714(self, icon);
        func_0207d7e4(icon, 5, 1, 6, 6, 1, 0xAB, 0xD);
        Widget_SetVisible(icon, 0);
    }
    {
        Sprite *sprite;

        sprite        = new BigSprite;
        self->unk_118 = sprite;
        func_0207d714(self, sprite);
        func_0207e908(sprite, 0, 0);
        sprite->x = 0x100000;
        sprite->y = 0xA0000;
        Widget_SetVisible(sprite, 0);
    }
    {
        Sprite *sprite;
        int i;

        for (i = 0; i < 4; i++) {
            RowSprite *sprite = new RowSprite;
            self->sprites[i]  = sprite;
            func_0207d714(self, sprite);
            func_ov003_020d02a0(sprite, i);
            sprite->x = 0xCC000;
            sprite->y = (0x40 + i * 0x20) << 12;
            Widget_SetVisible(sprite, 0);
        }
        self->unk_130 = 0;
    }
    self->unk_12F = 0;
}
