/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov002_020be2dc */
#include "m2c.h"

typedef unsigned long size_t;

struct Flash;

struct Anim {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void SetFrame(s32 n);
};

struct Bar {
    u8 unk_00[0x24];
    Anim *anim;
};

extern "C" {
void *func_0204e330(size_t);
void func_0204ffe4(void *list, void *obj);
void func_ov002_020eae68(void *);
void func_ov002_020dbfa8(Flash *self, s32 arg1, s32 arg2, s32 arg3);
void func_ov002_020dc068(Flash *self, s32 arg1, s32 arg2);
extern int data_ov002_020f3cf8[];
extern void *data_020b8260;
}

inline void *operator new(size_t size) {
    return func_0204e330(size);
}
void operator delete(void *) throw();

struct Sprite {
    /* 0x00 */ void *vtable;
    /* 0x04 */ int unk_04[7];
    /* 0x20 */ Bar *bar;

    Sprite() {
        func_ov002_020eae68(this);
    }
    ~Sprite();
};

struct Flash : public Sprite {
    /* 0x24 */ u8 unk_24;
    /* 0x25 */ u8 unk_25;
    /* 0x26 */ u8 slot;
    /* 0x28 */ int unk_28[15];

    Flash() {
        vtable = data_ov002_020f3cf8;
        unk_24 = 0;
    }
    ~Flash();
};

struct Stat {
    u8 unk_00[0x14];
    s32 maxHp;
    s32 hp;
};

struct Unit {
    u8 unk_00[0xCC];
    Stat *stat;
    u8 unk_D0[0x94];
    u8 index;
};

struct Slot {
    Unit *unit;
    u8 unk_04[0x7C];
};

struct Battle {
    u8 unk_00[0x524];
    Slot slots[1];
};

struct Row {
    Flash *gauge;
    Unit *unit;
    s32 unk_08[4];
};

struct Self {
    u8 unk_00[0x12];
    u16 rowCount;
    u8 unk_14[0x20];
    Row rows[1];
};

extern "C" {
extern Battle *data_020bd660;

static inline Battle *B(s32 p) {
    return *(Battle **) p;
}

static inline Unit *GetUnit(const Battle *b, int i) {
    return b->slots[i].unit;
}

void func_ov002_020be2dc(Self *self, s32 arg1) {
    for (int i = 0; i < self->rowCount; i++) {

        Unit *unit         = GetUnit(B((int) &data_020bd660), i);
        self->rows[i].unit = unit;
        Flash *gauge       = new Flash;
        func_ov002_020dbfa8(gauge, 0x15, arg1, 0x2F);
        func_ov002_020dc068(gauge, 0x11, 0x10);
        gauge->slot = unit->index;
        func_0204ffe4(data_020b8260, gauge);
        self->rows[i].gauge = gauge;
        Stat *st            = self->rows[i].unit->stat;
        s32 hp              = st->hp;
        s32 w               = hp * 0x30 / st->maxHp;
        if (hp != 0 && w == 0) {
            w = 1;
        } else if (w >= 0x30) {
            w = 0x2F;
        }
        self->rows[i].gauge->bar->anim->SetFrame(w);
    }
}
}
