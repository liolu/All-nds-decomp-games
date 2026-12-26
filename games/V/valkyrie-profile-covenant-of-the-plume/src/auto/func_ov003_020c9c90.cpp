/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov003_020c9c90 */
#include "m2c.h"

typedef unsigned long size_t;
extern "C" void *func_0204e330(unsigned long size);
inline void *operator new(size_t size) {
    return func_0204e330(size);
}

extern "C" {
void func_0207d448(void *widget);
void func_0207e82c(void *widget);
void func_0207f318(void *widget);
extern int data_020a97e8[];
}

struct Widget {
    void *vtable;
    u8 unk_04[0x16];
    u8 unk_1A;
    u8 unk_1B;
    u8 unk_1C;
    u8 unk_1D[0xB];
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
    /* 0xCC */ Battle *battle;
    /* 0xD0 */ s32 unk_D0;
    /* 0xD4 */ Icon *icons[2];
    /* 0xDC */ List *list;
    /* 0xE0 */ Label *labels[5];
    /* 0xF4 */ int unk_F4;
    /* 0xF8 */ int unk_F8;
    /* 0xFC */ int unk_FC;
    /* 0x100 */ u8 unk_100[0xC];
    /* 0x10C */ int unk_10C;
    /* 0x110 */ u8 unk_110;
    /* 0x111 */ u8 unk_111;
    /* 0x112 */ u8 unk_112;
    /* 0x113 */ u8 unk_113;
} Window;

extern "C" {
int func_0207d714(void *window, void *child);
int func_0207d7a8(Icon *icon, int id, int x, int y, int w, int h, u16 *tiles);
int func_0207e908(Label *label, int text, int id);
int func_0207ee34(List *list, int id, int x, int y, int w);
int func_0207fecc(Window *window, int a, int x, int y, int w, int h, int c);
extern Global data_020bcc00;
extern Texts *const data_020be12c;
extern IconPos data_ov003_020d77a0[];
}

static inline u16 *Texts_GetTiles(Texts *texts, int x, int y) {
    return &texts->tiles[(y << 5) + x];
}

static inline void Label_SetPos(Label *label, int x, int y) {
    label->unk_2C = x << 12;
    label->unk_30 = y << 12;
}

extern "C" void func_ov003_020c9c90(Window *self, u8 arg1, u8 arg2) {
    List *list;
    int text;

    self->battle  = data_020bcc00.battle;
    self->unk_D0  = self->battle->unk_24;
    self->unk_110 = self->battle->unk_149;
    self->unk_111 = arg1;
    self->unk_112 = arg2;
    func_0207fecc(self, 0, 3, 0x20, 5, 2, 0x12);
    {
        IconPos *pos;
        int i;
        for (i = 0, pos = data_ov003_020d77a0; i < 2; i++, pos++) {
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
        for (i = 0; i < 5; i++) {
            Label *label;

            label           = new Label;
            self->labels[i] = label;
            func_0207d714(self, label);
            func_0207e908(label, text, 0);
            Label_SetPos(label, i * 0x18 + 0x88, 0x8D);
            label->unk_1C = 0;
            label->unk_1A = 1;
        }
    }
    self->unk_F4  = 1;
    self->unk_F8  = 0;
    self->unk_FC  = 0;
    self->unk_10C = 0;
    self->unk_113 = 0;
}
