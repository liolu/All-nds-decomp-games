/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov003_020ced50 */
#include "m2c.h"

typedef unsigned long size_t;
extern "C" {
extern "C" void *func_0204e330(unsigned long size);
extern "C" extern int data_020a97e8[];
extern "C" void func_0207d448(void *self);
extern "C" void func_0207e82c(void *self);
extern "C" void func_0207f318(void *self);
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

struct List {
    void *vtable;
    u8 unk_04[0x16];
    u8 unk_1A;
    u8 unk_1B;
    u8 unk_1C;
    u8 unk_1D[0x1D];
    s16 unk_3A;
    s16 unk_3C;
    u8 unk_3E[0xE];
    List() {
        func_0207f318(this);
    }
    ~List();
};

struct Label {
    void *vtable;
    u8 unk_04[0x16];
    u8 unk_1A;
    u8 unk_1B;
    u8 unk_1C;
    u8 unk_1D[0xF];
    s32 unk_2C;
    s32 unk_30;
    u8 unk_34[0x50];
    Label() {
        func_0207e82c(this);
    }
    ~Label();
};

typedef struct {
    u8 tileX;
    u8 tileY;
    u8 width;
    u8 x;
} IconPos;

typedef struct {
    s32 unk_00;
    u8 unk_04[0xC];
    u16 *tiles;
} Texts;

typedef struct {
    u8 unk_00[0x24];
    s32 unk_24;
    u8 unk_28[0x121];
    u8 unk_149;
} Battle;

typedef struct {
    u8 unk_00[0xA60];
    Battle *battle;
} Global;

typedef struct {
    /* 0x00 */ u8 unk_00[0xCC];
    /* 0xCC */ int *unk_CC;
    /* 0xD0 */ Battle *battle;
    /* 0xD4 */ int unk_D4;
    /* 0xD8 */ Icon *icons[2];
    /* 0xE0 */ List *list;
    /* 0xE4 */ Label *labels[4];
    /* 0xF4 */ u8 unk_F4[0x148];
    /* 0x23C */ int unk_23C;
    /* 0x240 */ int unk_240;
    /* 0x244 */ int unk_244;
    /* 0x248 */ u8 unk_248[0x10];
    /* 0x258 */ int unk_258;
    /* 0x25C */ u8 unk_25C;
    /* 0x25D */ u8 unk_25D;
    /* 0x25E */ u8 unk_25E;
} Window;

extern "C" int func_0207d714(void *window, void *child);
extern "C" int func_0207d7a8(Icon *icon, int id, int x, int y, int w, int h, u16 *tiles);
extern "C" int func_0207e908(Label *label, int text, int id);
extern "C" int func_0207ee34(List *list, int id, int x, int y, int w);
extern "C" int func_0207fecc(Window *window, int a, int x, int y, int w, int h, int c);
extern "C" extern int data_020bc9f0[];
extern "C" extern Global data_020bcc00;
extern "C" extern Texts *const data_020be12c;
extern "C" extern IconPos data_ov003_020d79a0[];

static inline u16 *Texts_GetTiles(Texts *texts, int x, int y) {
    return &texts->tiles[(y << 5) + x];
}

static inline void Label_SetPos(Label *label, int x, int y) {
    label->unk_2C = x << 12;
    label->unk_30 = y << 12;
}

extern "C" void func_ov003_020ced50(Window *self, u8 arg1, int arg2) {
    List *list;
    int text;

    self->unk_CC  = data_020bc9f0;
    self->battle  = data_020bcc00.battle;
    self->unk_25C = self->battle->unk_149;
    self->unk_25D = arg1;
    self->unk_D4  = arg2;
    if (arg2 != 0) {
        self->unk_23C = 0;
    } else {
        self->unk_23C = 1;
    }
    func_0207fecc(self, 0, 3, 0x20, 5, 2, 0x12);
    {
        IconPos *pos;
        int i;
        for (i = 0, pos = data_ov003_020d79a0; i < 2; i++, pos++) {
            Icon *icon;

            icon           = new Icon;
            self->icons[i] = icon;
            func_0207d714(self, icon);
            func_0207d7a8(icon, 1, pos->x, 6, pos->width, 1, Texts_GetTiles(data_020be12c, pos->tileX, pos->tileY));
            icon->unk_1C = 0;
            icon->unk_1A = 1;
        }
    }
    list       = new List;
    self->list = list;
    func_0207d714(self, list);
    func_0207ee34(list, 1, 4, 0x1E, 2);
    list->unk_3A = 1;
    list->unk_3C = 2;
    list->unk_1C = 0;
    list->unk_1A = 1;
    text         = data_020be12c->unk_00;
    {
        int i;
        for (i = 0; i < 4; i++) {
            Label *label;

            label           = new Label;
            self->labels[i] = label;
            func_0207d714(self, label);
            func_0207e908(label, text, 0);
            Label_SetPos(label, i * 0x18 + 0xA0, 0x8D);
            label->unk_1C = 0;
            label->unk_1A = 1;
        }
    }
    self->unk_240 = 1;
    self->unk_244 = 2;
    self->unk_258 = 0;
    self->unk_25E = 0;
}
