/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov003_020c62e4 */
#include "m2c.h"

typedef unsigned long size_t;
extern "C" {
extern "C" void *func_0204e330(unsigned long size);
extern "C" extern int data_020a97e8[];
extern "C" extern int data_020a98d8[];
extern "C" void func_0207d448(void *self);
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
    u8 unk_1D[0x1F];
    s16 unk_3C;
    u8 unk_3E[0xE];
    List() {
        func_0207f318(this);
    }
    ~List();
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
} TilePos;

typedef struct {
    u8 unk_00[0x3C];
    Battle *battle;
    Frame *frame;
    Icon *icons[6];
    Icon *names[6];
    List *lists[6];
    u8 unk_8C[0x18];
    s32 unk_A4;
    u8 unk_A8[4];
    s32 unk_AC;
    u8 unk_B0;
    u8 unk_B1;
    u8 unk_B2;
    u8 unk_B3;
} Window;

extern "C" int func_0207d6d8(void *window, int x, int y, int z, int w, int h);
extern "C" int func_0207d714(void *window, void *child);
extern "C" int func_0207d7a8(Icon *icon, int x, int y, int z, int w, int h, u16 *tiles);
extern "C" int func_0207e09c(Frame *frame, int x, int y, int z, int w, int h);
extern "C" int func_0207ee34(List *list, int id, int x, int y, int w);
extern "C" extern Global data_020bcc00;
extern "C" extern TilePos data_ov003_020d75c4[];

static inline u16 *Battle_GetTiles(Battle *battle, int x, int row) {
    return battle->tiles + (row + x);
}

extern "C" void func_ov003_020c62e4(Window *self, u8 kind) {
    Frame *frame;

    self->battle = data_020bcc00.battle;
    self->unk_B0 = kind;
    func_0207d6d8(self, 0, 0, 3, 0x20, 0xE);
    frame       = new Frame;
    self->frame = frame;
    func_0207d714(self, frame);
    func_0207e09c(frame, 0, 3, 0x20, 0xE, 6);
    {
        int y;
        TilePos *pos;
        int i;
        for (i = 0, y = 4, pos = data_ov003_020d75c4; i < 6; i++, pos++, y += 2) {
            Icon *icon     = new Icon;
            self->icons[i] = icon;
            func_0207d714(self, icon);
            func_0207d7a8(icon, 1, 1, y, 2, 2, Battle_GetTiles(self->battle, pos->x, pos->y * 0x20));
            icon->unk_1C = 0;
            icon->unk_1A = 1;
        }
    }
    {
        u32 y;
        int j;
        for (j = 0, y = 4; j < 6; j++, y += 2) {
            Icon *icon     = new Icon;
            self->names[j] = icon;
            func_0207d714(self, icon);
            func_0207d7a8(icon, 3, 3, y, 0x1D, 2, &self->battle->tiles[0x203]);
            icon->unk_1C = 0;
            icon->unk_1A = 1;
        }
    }
    {
        int y;
        int k;
        for (k = 0, y = 4; k < 6; k++, y += 2) {
            List *list     = new List;
            self->lists[k] = list;
            func_0207d714(self, list);
            func_0207ee34(list, 5, y, 0x14, 2);
            list->unk_3C = 2;
            list->unk_1C = 0;
            list->unk_1A = 1;
        }
    }
    self->unk_A4 = 1;
    self->unk_AC = 0;
    self->unk_B1 = self->unk_B2 = self->unk_B3 = 0;
}
