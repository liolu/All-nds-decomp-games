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

void func_02007120(int value, void *dst, int size);
void func_ov008_020c35a0(void *vram, int a, int b, int c, int d);
void func_ov008_020c3470(void *vram, int file, int a, int b);
int func_ov008_020c69fc(void *files, int id, int heap, int release);
void func_ov008_020c5a0c(TextSheet *sheet, int file);
int func_ov008_020c5aec(TextSheet *sheet, int a, int size);
void func_ov008_020c6e98(void *self);
void func_ov008_020c7074(Object *self, int tiles, Canvas *canvas, int a);
void func_ov008_020c7628(Object *self, int id, int x, int y, int a, int b, int c, int d, int e);
extern Battle *data_020bd660;

static inline void Canvas_Clear(Canvas *canvas) {
    func_02007120(0, canvas->cells, sizeof(canvas->cells));
    canvas->dirty = 1;
}

static inline TextSheet *TextSheet_New() {
    TextSheet *sheet = (TextSheet *) func_0204e330(sizeof(TextSheet));
    if (sheet != 0) {
        sheet->unk_08 = 0;
        sheet->unk_0C = 0;
        sheet->unk_10 = 0;
    }
    return sheet;
}

static inline Object *Popup_New() {
    void *mem = func_0204e330(0x98);
    if (mem != 0) {
        func_ov008_020c6e98(mem);
    }
    return (Object *) mem;
}

void func_ov008_020ca4fc(Self *self) {
    void *files;
    Battle *const *battle;
    void *vram;
    int tiles;

    battle = &data_020bd660;
    vram   = (*battle)->vram;
    files  = (*battle)->files;
    func_ov008_020c35a0(vram, 0xB, 1, 1, 1);
    func_ov008_020c35a0(vram, 0xA, 2, 1, 1);
    func_ov008_020c3470(vram, func_ov008_020c69fc(files, 0x36, 0, 1), 2, 2);
    func_ov008_020c3470(vram, func_ov008_020c69fc(files, 0x34, 0, 1), 3, 2);
    Canvas_Clear((*battle)->mainCanvas);
    Canvas_Clear((*battle)->subCanvas);
    self->sheet = TextSheet_New();
    func_ov008_020c5a0c(self->sheet, func_ov008_020c69fc(files, 9, 0, 1));
    tiles        = func_ov008_020c5aec(self->sheet, 1, (u16) (self->mode == 5 ? 0x240 : 0x280));
    self->unk_5C = Popup_New();
    func_0204ffe4(data_020b8260, self->unk_5C);
    func_ov008_020c7074(self->unk_5C, tiles, (*battle)->subCanvas, 0);
    func_ov008_020c7628(self->unk_5C, 0x4F, 0, 4, -1, -1, -1, -1, 0);
}
}
