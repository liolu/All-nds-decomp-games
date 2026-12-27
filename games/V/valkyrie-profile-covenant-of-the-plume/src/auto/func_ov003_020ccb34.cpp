/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov003_020ccb34 */
#include "m2c.h"

typedef unsigned long size_t;
extern "C" {
extern "C" void *func_0204e330(unsigned long size);
extern "C" extern int data_020a97e8[];
extern "C" extern int data_020a98d8[];
extern "C" void func_0207d448(void *self);
extern "C" void func_0207e82c(void *self);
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

struct Label {
    void *vtable;
    u8 unk_04[0x16];
    u8 unk_1A;
    u8 unk_1B;
    u8 unk_1C;
    u8 unk_1D[0xF];
    s32 unk_2C;
    s32 unk_30;
    u8 unk_34[0x49];
    u8 unk_7D;
    u8 unk_7E[6];
    Label() {
        func_0207e82c(this);
    }
    ~Label();
};

typedef struct {
    u8 unk_00[0x3C];
    u16 *tiles;
    u8 unk_40[0x20];
    s32 unk_60;
} Battle;

typedef struct {
    u8 unk_00[0xA60];
    Battle *battle;
} Global;

typedef struct {
    u8 x;
    u8 y;
    u8 tileX;
    u8 tileY;
} IconPos;

typedef struct {
    u8 unk_00[0x3C];
    void *unk_3C;
    Battle *battle;
    Frame *frame;
    Icon *icons[4];
    Label *labels[4];
    Label *title;
    s32 unk_6C;
    u8 unk_70[8];
    s32 unk_78;
    u8 unk_7C[4];
    u8 unk_80;
    u8 unk_81;
} Window;

extern "C" int func_0207d6d8(void *window, int x, int y, int z, int w, int h);
extern "C" int func_0207d714(void *window, void *child);
extern "C" int func_0207d7a8(Icon *icon, int x, int y, int z, int w, int h, u16 *tiles);
extern "C" int func_0207e09c(Frame *frame, int x, int y, int z, int w, int h);
extern "C" int func_0207e908(Label *label, int text, int id);
extern "C" extern int data_020bc98c[];
extern "C" extern Global data_020bcc00;
extern "C" extern int *data_020be12c;
extern "C" extern IconPos data_ov003_020d7918[];

static inline u16 *Battle_GetTiles(Battle *battle, int x, int row) {
    return &battle->tiles[(row << 5) + x];
}

static inline void Label_SetPos(Label *label, int x, int y) {
    label->unk_2C = x << 12;
    label->unk_30 = y << 12;
}

static inline int Battle_GetText(const Battle *battle) {
    return battle->unk_60;
}

extern "C" void func_ov003_020ccb34(Window *self) {
    Frame *frame;
    IconPos *pos;
    int i;
    Icon *icon;
    Label *title;
    int j;
    Label *label;
    int text;

    self->unk_3C = data_020bc98c;
    self->battle = data_020bcc00.battle;
    func_0207d6d8(self, 0, 0, 3, 8, 0x12);
    frame       = new Frame;
    self->frame = frame;
    func_0207d714(self, frame);
    func_0207e09c(frame, 0, 3, 8, 0x12, 6);
    for (i = 0, pos = data_ov003_020d7918; i < 4; i++, pos++) {
        icon           = new Icon;
        self->icons[i] = icon;
        func_0207d714(self, icon);
        func_0207d7a8(icon, 1, pos->x, pos->y, 2, 2, Battle_GetTiles(self->battle, pos->tileX, pos->tileY));
        icon->unk_1C = 0;
        icon->unk_1A = 1;
    }
    title       = new Label;
    self->title = title;
    func_0207d714(self, title);
    func_0207e908(title, *data_020be12c, 0x1A);
    title->unk_1C = 0;
    title->unk_1A = 1;
    text          = Battle_GetText(self->battle);
    for (j = 0; j < 4; j++) {
        label           = new Label;
        self->labels[j] = label;
        func_0207d714(self, label);
        func_0207e908(label, text, 0);
        Label_SetPos(label, 0x2A, j * 0x20 + 0x40);
        label->unk_1C = 0;
        label->unk_1A = 1;
    }
    self->unk_6C = 1;
    self->unk_78 = 0;
    self->unk_80 = self->unk_81 = 0;
}
