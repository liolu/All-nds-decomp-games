/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov003_020ce408 */
#include "m2c.h"

typedef unsigned long size_t;

extern "C" {
void *func_0204e330(size_t size);
void func_0207d448(void *self);
void func_0207e7c0(void *self);
void func_0207f318(void *self);
extern int data_020a97e8[];
extern int data_020a9838[];
extern int data_ov003_020d8d04[];
}

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

struct Widget {
    /* 0x00 */ void *vtable;
    /* 0x04 */ u8 unk_04[0x16];
    /* 0x1A */ u8 dirty;
    /* 0x1B */ u8 unk_1B;
    /* 0x1C */ u8 visible;
    /* 0x1D */ u8 unk_1D[3];
    /* 0x20 */ int value;
    /* 0x24 */ int unk_24;

    Widget() {
        func_0207d448(this);
    }
    ~Widget();
};

struct Icon : public Widget {
    Icon() {
        vtable = data_020a97e8;
    }
    ~Icon();
};

struct Number : public Widget {
    /* 0x28 */ u8 unk_28[2];
    /* 0x2A */ u8 palette;
    /* 0x2B */ u8 maxPalette;
    /* 0x2C */ int unk_2C;

    Number() {
        vtable = data_020a9838;
    }
    ~Number();
};

struct Label {
    /* 0x00 */ void *vtable;
    /* 0x04 */ u8 unk_04[0x16];
    /* 0x1A */ u8 dirty;
    /* 0x1B */ u8 unk_1B;
    /* 0x1C */ u8 visible;
    /* 0x1D */ u8 unk_1D[0x1F];
    /* 0x3C */ s16 unk_3C;
    /* 0x3E */ u8 unk_3E[6];
    /* 0x44 */ u8 font;
    /* 0x48 */ int text;

    Label() {
        func_0207f318(this);
    }
    ~Label();
};

struct SpriteBase {
    /* 0x00 */ void *vtable;
    /* 0x04 */ u8 unk_04[0x28];
    /* 0x2C */ int x;
    /* 0x30 */ int y;
    /* 0x34 */ u8 unk_34[0x50];
    /* 0x84 */ u16 image;
    /* 0x86 */ u8 unk_86[2];
    /* 0x88 */ s8 dx;
    /* 0x89 */ s8 dy;
    /* 0x8A */ u8 unk_8A;
    /* 0x8B */ u8 unk_8B;

    SpriteBase() {
        func_0207e7c0(this);
    }
    ~SpriteBase();
};

struct Sprite : public SpriteBase {
    Sprite() {
        vtable = data_ov003_020d8d04;
        unk_8A = 0;
        unk_8B = 0;
    }
    ~Sprite();
};

struct Battle {
    /* 0x000 */ u8 unk_000[0x3C];
    /* 0x03C */ u16 *tiles;
    /* 0x040 */ u8 unk_040[0x109];
    /* 0x149 */ u8 font;
};

struct Global {
    /* 0x000 */ u8 unk_000[0xA60];
    /* 0xA60 */ Battle *battle;
};

struct Party {
    /* 0x000 */ u8 unk_000[0xD94];
    /* 0xD94 */ int money;
};

struct Common {
    /* 0x00 */ int image;
    /* 0x04 */ int unk_04[3];
    /* 0x10 */ u16 *tiles;
};

struct ArrowPos {
    u8 x;
    u8 y;
    u8 tileX;
    u8 tileY;
};

struct IconPos {
    u8 x;
    u8 y;
    u8 w;
    u8 h;
    u8 tileX;
    u8 tileY;
};

struct LabelPos {
    u8 layer;
    u8 x;
    u8 y;
    u16 text;
};

struct NumberPos {
    u8 x;
    u8 y;
    u8 digits;
};

struct SpritePos {
    u8 x;
    u8 y;
    u8 image;
    s8 dx;
    s8 dy;
};

struct Window {
    /* 0x00 */ u8 unk_00[0x3C];
    /* 0x3C */ Battle *battle;
    /* 0x40 */ Icon *frame;
    /* 0x44 */ Icon *arrows[2];
    /* 0x4C */ Icon *icons[5];
    /* 0x60 */ Label *labels[4];
    /* 0x70 */ Label *name;
    /* 0x74 */ Number *numbers[3];
    /* 0x80 */ Sprite *sprites[4];
    /* 0x90 */ int kind;
    /* 0x94 */ int itemId;
    /* 0x98 */ int price;
    /* 0x9C */ int owned;
    /* 0xA0 */ int money;
    /* 0xA4 */ int max;
    /* 0xA8 */ int count;
    /* 0xAC */ int total;
    /* 0xB0 */ int result;
    /* 0xB4 */ u8 font;
    /* 0xB5 */ u8 nameFont;
};

extern "C" {
int func_02000fd0(int a, int b);
int func_0207d6d8(Window *window, int x, int y, int z, int w, int h);
void func_0207d714(Window *window, void *child);
void func_0207d7a8(Widget *icon, int layer, int x, int y, int w, int h, u16 *tiles);
void func_0207d9ac(Number *number, int layer, int x, int y, int digits, int tile, int palette);
int func_0207e908(Sprite *sprite, int image, int id);
void func_0207ee34(Label *label, int layer, int x, int y, int w);
extern u8 data_020bca00[];
extern Global data_020bcc00;
extern Party data_020bbc00;
extern Common *data_020be12c;
extern const ArrowPos data_ov003_020d7938[];
extern const NumberPos data_ov003_020d7940[];
extern const SpritePos data_ov003_020d7949[];
extern const LabelPos data_ov003_020d795e[];
extern const IconPos data_ov003_020d7976[];
}

static inline int GetCount(u16 id) {
    return data_020bca00[id - 1] & ~0x80;
}

static inline u16 *GetTiles(u16 *tiles, int x, int row) {
    return &tiles[(row << 5) + x];
}

static inline void Label_SetText(Label *label, u8 font, int text) {
    label->font  = font;
    label->text  = text;
    label->dirty = 1;
}

static inline void Number_SetPalettes(Number *number, u8 palette, u8 maxPalette) {
    number->palette    = palette;
    number->maxPalette = maxPalette;
}

static inline void Number_SetValue(Number *number, int value) {
    number->value = value;
    number->dirty = 1;
}

static inline void Sprite_Setup(Sprite *sprite, u8 image, s8 dx, s8 dy) {
    sprite->image = image;
    sprite->dx    = dx;
    sprite->dy    = dy;
    func_0207e908(sprite, data_020be12c->image, image);
}

static inline void Sprite_SetPos(Sprite *sprite, int x, int y) {
    sprite->x = x;
    sprite->y = y;
}

static inline int Window_GetMaxBuy(Window *self) {
    int room = 99 - self->owned;
    int max  = func_02000fd0(self->money, self->price);

    if (max > room) {
        max = room;
    }
    return max;
}

static inline int Window_GetMaxSell(Window *self) {
    int max = func_02000fd0(99999999 - self->money, self->price);

    if (max > self->owned) {
        max = self->owned;
    }
    return max;
}

extern "C" void func_ov003_020ce408(Window *self, int kind, u8 nameFont, int itemId, int price) {
    self->battle   = data_020bcc00.battle;
    self->font     = self->battle->font;
    self->kind     = kind;
    self->nameFont = nameFont;
    self->itemId   = itemId;
    self->price    = price;
    self->owned    = GetCount(self->itemId);
    self->money    = data_020bbc00.money;
    func_0207d6d8(self, 0, 0, 3, 0x20, 0x10);
    {
        Icon *icon  = new Icon;
        self->frame = icon;
        func_0207d714(self, icon);
        func_0207d7a8(icon, 3, 0, 3, 0x20, 0x10, GetTiles(self->battle->tiles, 0, 32));
    }
    {
        const ArrowPos *pos = data_ov003_020d7938;
        int i;

        for (i = 0; i < 2; i++, pos++) {
            Icon *icon      = new Icon;
            self->arrows[i] = icon;
            func_0207d714(self, icon);
            func_0207d7a8(icon, 1, pos->x, pos->y, 3, 1, GetTiles(data_020be12c->tiles, pos->tileX, pos->tileY));
        }
    }
    {
        const IconPos *pos = data_ov003_020d7976;
        int i;

        for (i = 0; i < 5; i++, pos++) {
            Icon *icon     = new Icon;
            self->icons[i] = icon;
            func_0207d714(self, icon);
            func_0207d7a8(icon, 1, pos->x, pos->y, pos->w, pos->h, GetTiles(self->battle->tiles, pos->tileX, pos->tileY));
        }
    }
    {
        const LabelPos *pos = data_ov003_020d795e;
        int i;

        for (i = 0; i < 4; i++, pos++) {
            Label *label    = new Label;
            self->labels[i] = label;
            func_0207d714(self, label);
            func_0207ee34(label, pos->layer, pos->x, pos->y, 2);
            label->unk_3C = 2;
            Label_SetText(label, self->font, pos->text);
        }
    }
    {
        Label *label = new Label;
        self->name   = label;
        func_0207d714(self, label);
        func_0207ee34(label, 1, 4, 0x14, 2);
        label->unk_3C = 2;
        Label_SetText(label, self->nameFont, self->itemId);
    }
    {
        const NumberPos *pos = data_ov003_020d7940;
        int i;

        for (i = 0; i < 3; i++, pos++) {
            Number *number   = new Number;
            self->numbers[i] = number;
            func_0207d714(self, number);
            func_0207d9ac(number, 1, pos->x, pos->y, pos->digits, 0x154, 0);
            Number_SetPalettes(number, 1, 2);
        }
    }
    {
        const SpritePos *pos = data_ov003_020d7949;
        int i;

        for (i = 0; i < 4; i++, pos++) {
            Sprite *sprite   = new Sprite;
            self->sprites[i] = sprite;
            func_0207d714(self, sprite);
            Sprite_Setup(sprite, pos->image, pos->dx, pos->dy);
            Sprite_SetPos(sprite, pos->x << 12, pos->y << 12);
        }
    }
    if (self->kind == 0) {
        self->max = Window_GetMaxBuy(self);
    } else {
        self->max = Window_GetMaxSell(self);
    }
    self->count  = 1;
    self->result = 0;
    self->total  = self->price * self->count;
    Number_SetValue(self->numbers[0], self->count);
    Number_SetValue(self->numbers[2], self->total);
    Number_SetValue(self->numbers[1], self->owned);
}
