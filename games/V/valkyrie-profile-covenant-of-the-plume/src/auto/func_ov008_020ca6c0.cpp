/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov008_020ca6c0 */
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

TextBox *func_ov008_020c5aec(TextSheet *sheet, int a, int size);
void func_ov008_020c5bc4(TextBox *box, int width, int height);
void func_ov008_020c5d6c(TextBox *self, s32 id, int x, int y, int align, int column, int row, int width, int height);
void func_ov008_020c6db0(void *self);
void func_ov008_020c7074(Object *self, TextBox *box, Canvas *canvas, int a);
void func_ov008_020c7628(Object *self, int id, int x, int y, int a, int b, int c, int d, int e);
void func_ov008_020ce398(void *self, int id);
void func_ov008_020ce360(Object *self, int id, int value);
extern int data_ov008_020d39a4[];

struct Game {
    /* 0x000 */ u8 unk_000[0xA60];
    /* 0xA60 */ Battle *battle;
};
extern Game data_020bcc00;
}

typedef unsigned long size_t;
inline void *operator new(size_t size) {
    return func_0204e330(size);
}
void operator delete(void *) throw();

struct Popup {
    /* 0x00 */ void *vtable;
    /* 0x04 */ u8 unk_04[0x94];
    Popup() {
        func_ov008_020c6db0(this);
    }
    ~Popup();
};

struct Item {
    /* 0x0 */ u16 id;
    /* 0x2 */ s16 unk_2;
    /* 0x4 */ int value;
    /* 0x8 */ s16 unk_8;
    /* 0xA */ s16 unk_A;
    /* 0xC */ s16 unk_C;
    /* 0xE */ s16 unk_E;
    Item() {
        unk_8 = unk_A = unk_C = unk_E = 0;
    }
};

struct MenuBase : public Popup {
    MenuBase() {
        vtable = data_ov008_020d39a4;
    }
    ~MenuBase();
};

struct Menu : public MenuBase {
    /* 0x098 */ int unk_98;
    /* 0x09C */ s16 unk_9C;
    /* 0x09E */ s16 unk_9E;
    /* 0x0A0 */ s16 unk_A0;
    /* 0x0A2 */ s16 unk_A2;
    /* 0x0A4 */ s16 unk_A4;
    /* 0x0A8 */ Item items[16];
    /* 0x1A8 */ u8 count;
    /* 0x1A9 */ u8 unk_1A9;
    /* 0x1AA */ u8 unk_1AA;
    /* 0x1AB */ u8 unk_1AB;
    /* 0x1AC */ u8 unk_1AC;
    Menu() :
        unk_98(0),
        unk_9C(1),
        unk_9E(1),
        unk_A2(0),
        unk_A4(0),
        count(0),
        unk_1A9(0),
        unk_1AA(0),
        unk_1AB(0),
        unk_1AC(1) {
        u8 i;
        for (i = 0; i < count; i++) {
            func_ov008_020ce398(this, items[i].id);
        }
    }
    ~Menu();
};

extern "C" {
void func_ov008_020ca6c0(Self *self) {
    TextBox *box = func_ov008_020c5aec(self->sheet, 1, (u16) (self->mode == 5 ? 0x240 : 0x280));

    if (self->unk_50 != 0) {
        self->box = func_ov008_020c5aec(self->sheet, 1, 0xC0);
        func_ov008_020c5bc4(self->box, 0x10, 2);
        self->box->color = 0x25;
        func_ov008_020c5d6c(self->box, 0x32, 0, 3, 4, -1, -1, -1, -1);
        self->box->unk_28 = 0xE0;
        func_ov008_020c5bc4(self->box, 0x10, 2);
        self->box->color = 0x21;
        func_ov008_020c5d6c(self->box, 0x32, 0, 3, 4, -1, -1, -1, -1);
    }
    self->unk_60 = (Object *) new Menu;
    func_0204ffe4(data_020b8260, self->unk_60);
    func_ov008_020c7074(self->unk_60, box, data_020bcc00.battle->subCanvas, 0);
    func_ov008_020c7628(self->unk_60, 0x47, 0, 4, -1, -1, -1, -1, 0);
    func_ov008_020ce360(self->unk_60, 0x71, 1);
    func_ov008_020ce360(self->unk_60, 0x72, 3);
}
}
