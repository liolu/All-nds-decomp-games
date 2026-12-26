/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov003_020c17b4 */
#include "m2c.h"

typedef unsigned long size_t;
extern "C" {
extern "C" void *func_0204e330(unsigned long size);
extern "C" extern int data_020a97e8[];
extern "C" extern int data_020a98d8[];
extern "C" void func_0207d448(void *self);
extern "C" void func_0207f318(void *self);
void func_0207f230(void *self);
}
inline void *operator new(size_t size) {
    return func_0204e330(size);
}

struct Icon_Base {
    void *vtable;
    u8 unk_04[0x16];
    u8 unk_1A;
    u8 unk_1B;
    u8 unk_1C;
    u8 unk_1D[0xB];
    Icon_Base() {
        func_0207d448(this);
    }
    ~Icon_Base();
};

struct Icon : public Icon_Base {
    Icon() {
        vtable = data_020a97e8;
    }
    ~Icon();
};

struct Frame_Base {
    void *vtable;
    u8 unk_04[0x1C];
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
    s32 unk_2C;
    s32 unk_30;
    s32 unk_34;
    s32 unk_38;
    s32 unk_3C;
    u8 unk_40[0x38];
    Frame_Base() {
        func_0207d448(this);
    }
    ~Frame_Base();
};

struct Frame : public Frame_Base {
    Frame() {
        vtable = data_020a98d8;
        unk_2C = 0;
        unk_28 = 0;
        unk_24 = 0;
        unk_20 = 0;
        unk_3C = 0;
        unk_38 = 0;
        unk_34 = 0;
        unk_30 = 0;
    }
    ~Frame();
};

struct List {
    void *vtable;
    u8 unk_04[0x16];
    u8 unk_1A;
    u8 unk_1B;
    u8 unk_1C;
    u8 unk_1D[0x1D];
    s16 unk_3A;
    s16 unk_3C;
    u8 unk_3E[6];
    u8 font;
    s32 text;
    List() {
        func_0207f318(this);
    }
    ~List();
};

struct Number {
    void *vtable;
    u8 unk_04[0x16];
    u8 unk_1A;
    u8 unk_1B;
    u8 unk_1C;
    u8 unk_1D[0x1F];
    s16 unk_3C;
    u8 unk_3E[0x12];
    Number() {
        func_0207f230(this);
    }
    ~Number();
};

typedef struct {
    u8 unk_00[0x3C];
    u16 *tiles;
    u8 unk_40[0x108];
    u8 unk_148;
    u8 unk_149;
} Battle;

typedef struct {
    u8 unk_00[0xA60];
    Battle *battle;
} Global;

typedef struct {
    u8 x;
    u8 y;
} TilePos;

typedef struct {
    u8 unk_00[0x10];
    u16 *tiles;
} Common;

typedef struct {
    /* 0x00 */ u8 unk_00[0x3C];
    /* 0x3C */ Battle *battle;
    /* 0x40 */ s32 unk_40;
    /* 0x44 */ Frame *frame;
    /* 0x48 */ Icon *icons[5];
    /* 0x5C */ Icon *names[5];
    /* 0x70 */ List *lists[5];
    /* 0x84 */ Number *numbers[5];
    /* 0x98 */ List *title;
    /* 0x9C */ Icon *mark;
    /* 0xA0 */ u8 unk_A0[0x14];
    /* 0xB4 */ s32 unk_B4;
    /* 0xB8 */ s32 unk_B8;
    /* 0xBC */ s32 unk_BC;
    /* 0xC0 */ s32 unk_C0;
    /* 0xC4 */ u8 unk_C4;
    /* 0xC5 */ u8 unk_C5;
    /* 0xC6 */ u8 unk_C6;
    /* 0xC7 */ u8 unk_C7;
    /* 0xC8 */ u8 unk_C8;
} Window;

extern "C" {
int func_0207d6d8(void *window, int x, int y, int z, int w, int h);
int func_0207d714(void *window, void *child);
int func_0207d7a8(Icon *icon, int x, int y, int z, int w, int h, u16 *tiles);
int func_0207e09c(Frame *frame, int x, int y, int z, int w, int h);
int func_0207ee34(void *list, int id, int x, int y, int w);
int func_0207f1a4(Number *number, int digits);
extern Global data_020bcc00;
extern Common *data_020be12c;
extern TilePos data_ov003_020d75b8[];
}

static inline u16 *Battle_GetTiles(Battle *battle, int x, int row) {
    return battle->tiles + (row + x);
}

extern "C" void func_ov003_020c17b4(Window *self, s32 arg1, u8 kind) {
    Frame *frame;

    self->battle = data_020bcc00.battle;
    self->unk_40 = arg1;
    self->unk_C4 = self->battle->unk_149;
    self->unk_C5 = kind;
    func_0207d6d8(self, 0, 0, 3, 0x20, 0xE);
    frame       = new Frame;
    self->frame = frame;
    func_0207d714(self, frame);
    func_0207e09c(frame, 0, 3, 0x20, 0xE, 6);
    {
        int y;
        TilePos *pos;
        int i;
        for (i = 0, y = 6, pos = data_ov003_020d75b8; i < 5; i++, pos++, y += 2) {
            Icon *icon     = new Icon;
            self->icons[i] = icon;
            func_0207d714(self, icon);
            func_0207d7a8(icon, 1, 1, y, 1, 2, Battle_GetTiles(self->battle, pos->x, pos->y * 0x20));
            icon->unk_1C = 0;
            icon->unk_1A = 1;
        }
    }
    {
        u32 y;
        int j;
        for (j = 0, y = 6; j < 5; j++, y += 2) {
            Icon *icon     = new Icon;
            self->names[j] = icon;
            func_0207d714(self, icon);
            func_0207d7a8(icon, 3, 3, y, 0x1D, 2, &self->battle->tiles[0x283]);
            icon->unk_1C = 0;
            icon->unk_1A = 1;
        }
    }
    {
        int y;
        int k;
        for (k = 0, y = 6; k < 5; k++, y += 2) {
            List *list     = new List;
            self->lists[k] = list;
            func_0207d714(self, list);
            func_0207ee34(list, 5, y, 0x12, 2);
            list->unk_3C = 2;
            list->unk_1C = 0;
            list->unk_1A = 1;
        }
    }
    {
        int y;
        int k;
        for (k = 0, y = 6; k < 5; k++, y += 2) {
            Number *number   = new Number;
            self->numbers[k] = number;
            func_0207d714(self, number);
            func_0207ee34(number, 0x1B, y, 3, 2);
            number->unk_3C = 3;
            func_0207f1a4(number, 2);
            number->unk_1C = 0;
            number->unk_1A = 1;
        }
    }
    {
        List *title = new List;
        self->title = title;
        func_0207d714(self, title);
        func_0207ee34(title, 1, 4, 0xC, 2);
        title->unk_3A = 1;
        title->unk_3C = 2;
        title->font   = self->unk_C4;
        title->text   = 0x27;
        title->unk_1A = 1;
        title->unk_1C = 0;
        title->unk_1A = 1;
    }
    {
        Icon *mark = new Icon;
        self->mark = mark;
        func_0207d714(self, mark);
        func_0207d7a8(mark, 1, 0x1B, 5, 3, 1, &data_020be12c->tiles[0xFC]);
        mark->unk_1C = 0;
        mark->unk_1A = 1;
    }
    self->unk_B4 = self->battle->unk_148;
    self->unk_B8 = 1;
    self->unk_C0 = 0;
    self->unk_C6 = self->unk_C7 = self->unk_C8 = 0;
}
