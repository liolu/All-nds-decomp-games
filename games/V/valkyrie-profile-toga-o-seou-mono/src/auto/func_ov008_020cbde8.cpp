/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov008_020cbde8 */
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
    /* 0x00 */ s64 id;
    /* 0x08 */ int unk_08;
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

void func_ov008_020cecfc(void *self);
void func_ov008_020ceb98(void *self);
void func_ov008_020cf038(Object *self, Entry *entry, int index);
void func_ov008_020d1ef0(void *self, int id, const void *info);
extern Battle *data_020bd660;
extern int data_ov008_020d39e0[];
extern int data_ov008_020d3350[];

struct Save {
    /* 0x000 */ u8 unk_000[0xD8A];
    /* 0xD8A */ u8 cursors;
};
extern Save data_020bbc00;
}

typedef unsigned long size_t;
inline void *operator new(size_t size) {
    return func_0204e330(size);
}
void operator delete(void *) throw();

/* Constructor func_ov008_020cecfc. */
struct Gauge {
    /* 0x000 */ void *vtable;
    /* 0x004 */ u8 unk_004[0x854];
    Gauge() {
        func_ov008_020cecfc(this);
    }
    ~Gauge();
};

/* Constructor func_ov008_020ceb98. */
struct SubGaugeBase {
    /* 0x000 */ void *vtable;
    /* 0x004 */ u8 unk_004[0x854];
    SubGaugeBase() {
        func_ov008_020ceb98(this);
    }
    ~SubGaugeBase();
};

struct SubGauge : public SubGaugeBase {
    SubGauge() {
        vtable = data_ov008_020d39e0;
    }
    ~SubGauge();
};

static inline Table *Battle_GetTable(Battle *battle) {
    return battle->table;
}

extern "C" {
void func_ov008_020cbde8(Self *self) {
    Battle *const *battle;
    Table *table;
    Entry *entries;
    u8 i;
    u8 cursors;

    battle = &data_020bd660;
    table  = Battle_GetTable(*battle);
    for (i = 0; i < 3; i++) {
        self->gauges[i] = (Object *) new Gauge;
        func_ov008_020cf038(self->gauges[i], &table->entries[i], i);
        func_0204ffe4(data_020b8260, self->gauges[i]);
    }
    entries = table->entries;
    if (entries[3].id != 0) {
        func_ov008_020cf038(self->unk_50 = (Object *) new SubGauge, &entries[3], 3);
        if (self->mode == 6) {
            func_0204ffe4(data_020b8260, self->unk_50);
            self->unk_12 = 9;
            func_ov008_020d1ef0((*battle)->unk_48, 4, data_ov008_020d3350);
            self->unk_25++;
        }
    }
    cursors      = data_020bbc00.cursors;
    self->unk_26 = cursors & 0xF;
    self->unk_26--;
    self->unk_27 = (cursors >> 4) & 0xF;
    self->unk_27--;
    if (self->unk_27 > -1 && self->unk_27 < 3 && table->entries[self->unk_27].unk_0C != 0) {
        self->cursor = self->unk_27;
        self->unk_0D = self->cursor;
    } else {
        self->unk_27 = -1;
    }
    if (self->unk_26 < -1 || self->unk_26 > 4 || table->entries[self->unk_26].unk_0C == 0) {
        self->unk_26 = -1;
    } else if (self->unk_26 == 3 && self->mode == 5) {
        self->unk_26 = -1;
    }
    if (self->unk_26 != -1 && self->unk_27 == -1) {
        self->cursor = self->unk_26;
        self->unk_0D = self->cursor;
    }
}
}
