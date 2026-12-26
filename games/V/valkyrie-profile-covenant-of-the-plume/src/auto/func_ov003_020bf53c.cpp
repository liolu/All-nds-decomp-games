/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov003_020bf53c */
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
    u8 y;
    u16 text;
} ListEntry;

typedef struct {
    /* 0x00 */ u8 unk_00[0x3C];
    /* 0x3C */ Battle *battle;
    /* 0x40 */ Frame *frame;
    /* 0x44 */ Icon *icons[3];
    /* 0x50 */ Icon *names[3];
    /* 0x5C */ List *lists[3];
    /* 0x68 */ Icon *mark;
    /* 0x6C */ List *title;
    /* 0x70 */ List *entries[4];
    /* 0x80 */ s32 unk_80;
    /* 0x84 */ s32 unk_84;
    /* 0x88 */ s32 unk_88;
    /* 0x8C */ s32 unk_8C;
    /* 0x90 */ u8 unk_90[0x34];
    /* 0xC4 */ s32 unk_C4;
    /* 0xC8 */ s32 unk_C8;
    /* 0xCC */ u8 font;
    /* 0xCD */ u8 unk_CD;
    /* 0xCE */ u8 unk_CE;
    /* 0xCF */ u8 unk_CF;
    /* 0xD0 */ u8 unk_D0;
    /* 0xD1 */ u8 unk_D1;
} Window;

extern "C" {
int func_0207d6d8(void *window, int x, int y, int z, int w, int h);
int func_0207d714(void *window, void *child);
int func_0207d7a8(Icon *icon, int x, int y, int z, int w, int h, u16 *tiles);
int func_0207e09c(Frame *frame, int x, int y, int z, int w, int h);
int func_0207ee34(void *list, int id, int x, int y, int w);
extern Global data_020bcc00;
extern TilePos data_ov003_020d75b8[];
extern ListEntry data_ov003_020d7560[];
}

static inline u16 *Battle_GetTiles(Battle *battle, int x, int row) {
    return battle->tiles + (row + x);
}

static inline void List_SetText(List *list, u8 font, u16 text) {
    list->font   = font;
    list->text   = text;
    list->unk_1A = 1;
}

extern "C" void func_ov003_020bf53c(Window *self, u8 arg1, u8 kind) {
    Frame *frame;

    self->battle = data_020bcc00.battle;
    self->font   = self->battle->unk_149;
    self->unk_CD = arg1;
    self->unk_CE = kind;
    func_0207d6d8(self, 0, 0, 3, 0x20, 0xE);
    frame       = new Frame;
    self->frame = frame;
    func_0207d714(self, frame);
    func_0207e09c(frame, 0, 3, 0x20, 0xE, 6);
    {
        int y;
        TilePos *pos;
        int i;
        for (i = 0, y = 6, pos = data_ov003_020d75b8; i < 3; i++, pos++, y += 2) {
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
        for (j = 0, y = 6; j < 3; j++, y += 2) {
            Icon *icon     = new Icon;
            self->names[j] = icon;
            func_0207d714(self, icon);
            func_0207d7a8(icon, 3, 2, y, 0x1E, 2, 0);
            icon->unk_1C = 0;
            icon->unk_1A = 1;
        }
    }
    {
        int y;
        int k;
        for (k = 0, y = 6; k < 3; k++, y += 2) {
            List *list     = new List;
            self->lists[k] = list;
            func_0207d714(self, list);
            func_0207ee34(list, 3, y, 0x13, 2);
            list->unk_1C = 0;
            list->unk_1A = 1;
        }
    }
    {
        Icon *mark = new Icon;
        self->mark = mark;
        func_0207d714(self, mark);
        func_0207d7a8(mark, 3, 0, 0xE, 0x20, 2, 0);
        mark->unk_1C = 0;
        mark->unk_1A = 1;
    }
    {
        List *title = new List;
        self->title = title;
        func_0207d714(self, title);
        func_0207ee34(title, 2, 0xE, 0x14, 2);
        title->unk_3C = 2;
        title->unk_1C = 0;
        title->unk_1A = 1;
    }
    {
        ListEntry *entry;
        int k;
        for (k = 0, entry = data_ov003_020d7560; k < 2; k++, entry++) {
            List *list       = new List;
            self->entries[k] = list;
            func_0207d714(self, list);
            func_0207ee34(list, 1, entry->y, 0xC, 2);
            list->unk_3A = 1;
            list->unk_3C = 2;
            List_SetText(list, self->font, entry->text);
            list->unk_1C = 0;
            list->unk_1A = 1;
        }
    }
    self->unk_80 = 0;
    self->unk_84 = 1;
    self->unk_8C = 0;
    self->unk_C8 = 0;
    self->unk_C4 = 0;
    self->unk_CF = self->unk_D0 = self->unk_D1 = 0;
}
