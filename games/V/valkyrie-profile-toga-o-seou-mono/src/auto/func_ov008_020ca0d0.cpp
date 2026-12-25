/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Object {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void destroy(int arg);
};

struct TextSheet {
    int unk_00[2];
    int unk_08;
    int unk_0C;
    int unk_10;
};

struct TextBox {
    /* 0x00 */ u8 unk_00[0x28];
    /* 0x28 */ u16 unk_28;
    /* 0x2A */ u8 unk_2A[0x1A];
    /* 0x44 */ int color;
};

struct Entry {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ int unk_0C;
    /* 0x10 */ u8 icons[4];
    /* 0x14 */ u8 unk_14[0x18];
};

struct Table {
    /* 0x00 */ u8 unk_00[0x3C];
    /* 0x3C */ Entry *entries;
};

struct Canvas {
    /* 0x000 */ void *vtable;
    /* 0x004 */ u16 cells[0x400];
    /* 0x804 */ u8 unk_804[0xC];
    /* 0x810 */ u8 dirty;
};

struct Battle {
    /* 0x00 */ u8 unk_00[0x34];
    /* 0x34 */ void *vram;
    /* 0x38 */ void *palettes;
    /* 0x3C */ void *files;
    /* 0x40 */ u8 unk_40[8];
    /* 0x48 */ void *unk_48;
    /* 0x4C */ Table *table;
    /* 0x50 */ u8 unk_50[0x1C];
    /* 0x6C */ Canvas *mainCanvas;
    /* 0x70 */ Canvas *subCanvas;
};

struct Self {
    /* 0x00 */ u8 unk_00[0xD];
    /* 0x0D */ s8 unk_0D;
    /* 0x0E */ s8 cursor;
    /* 0x0F */ u8 unk_0F[2];
    /* 0x11 */ s8 mode;
    /* 0x12 */ s8 unk_12;
    /* 0x13 */ u8 unk_13[0x12];
    /* 0x25 */ s8 unk_25;
    /* 0x26 */ s8 unk_26;
    /* 0x27 */ s8 unk_27;
    /* 0x28 */ u8 unk_28[0x1C];
    /* 0x44 */ Object *gauges[3];
    /* 0x50 */ Object *unk_50;
    /* 0x54 */ Object *unk_54;
    /* 0x58 */ Object *unk_58;
    /* 0x5C */ Object *unk_5C;
    /* 0x60 */ Object *unk_60;
    /* 0x64 */ TextSheet *sheet;
    /* 0x68 */ TextBox *box;
    /* 0x6C */ TextBox *unk_6C;
    /* 0x70 */ s32 unk_70;
    /* 0x74 */ Object *unk_74;
};

extern "C" {
void *func_0204e330(int size);
void func_0204e410(void *mem);
void func_0204f954(Object *object);
void func_0204ffe4(void *list, Object *object);
extern void *data_020b8260;

void func_ov008_020c5a00(TextSheet *sheet);
void func_ov008_020c5b74(TextBox *box);
void func_ov008_020c62b0(void *palettes, int id);
void func_ov008_020d2014(void *arg);
extern Battle *data_020bd660;

static inline void TextSheet_Delete(TextSheet *sheet) {
    if (sheet != 0) {
        func_ov008_020c5a00(sheet);
        func_0204e410(sheet);
    }
}

static inline void TextBox_Delete(TextBox *box) {
    if (box != 0) {
        func_ov008_020c5b74(box);
        func_0204e410(box);
    }
}

static inline void Object_Destroy(Object **object) {
    if (*object != 0) {
        func_0204f954(*object);
        (*object)->destroy(0);
        *object = 0;
    }
}

void func_ov008_020ca0d0(Self *self) {
    u8 k;
    u8 j;
    void *palettes;
    Entry *entry;
    u8 i;
    Battle *const *battle;

    battle   = &data_020bd660;
    palettes = (*battle)->palettes;
    if (self->sheet != 0) {
        TextSheet_Delete(self->sheet);
        self->sheet = 0;
    }
    if (self->box != 0) {
        TextBox_Delete(self->box);
        self->box = 0;
    }
    if (self->unk_6C != 0) {
        TextBox_Delete(self->unk_6C);
        self->unk_6C = 0;
    }
    if (self->unk_50 != 0) {
        func_0204f954(self->unk_50);
        self->unk_50->destroy(0);
        self->unk_50 = 0;
    }
    for (i = 0; i < 3; i++) {
        if (self->gauges[i] != 0) {
            func_0204f954(self->gauges[i]);
            self->gauges[i]->destroy(0);
            self->gauges[i] = 0;
        }
    }
    if (self->unk_54 != 0) {
        func_0204f954(self->unk_54);
        self->unk_54->destroy(0);
        self->unk_54 = 0;
    }
    if (self->unk_58 != 0) {
        func_0204f954(self->unk_58);
        self->unk_58->destroy(0);
        self->unk_58 = 0;
    }
    for (k = 0; k < 4; k++) {
        entry = &(*battle)->table->entries[k];
        for (j = 0; j < 4; j++) {
            int icon = entry->icons[j];
            if (icon != 0) {
                func_ov008_020c62b0(palettes, (u8) icon);
            }
        }
    }
    func_ov008_020c62b0(palettes, 0x24);
    func_ov008_020c62b0(palettes, 0x23);
    if (self->unk_5C != 0) {
        func_0204f954(self->unk_5C);
        self->unk_5C->destroy(0);
        self->unk_5C = 0;
    }
    if (self->unk_60 != 0) {
        func_0204f954(self->unk_60);
        self->unk_60->destroy(0);
        self->unk_60 = 0;
    }
    func_ov008_020d2014((*battle)->unk_48);
    if (self->unk_74 != 0) {
        func_0204f954(self->unk_74);
        self->unk_74->destroy(0);
        self->unk_74 = 0;
    }
}
}
