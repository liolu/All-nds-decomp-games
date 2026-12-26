/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Rect {
    s32 left, top, right, bottom;
};

struct Touch {
    s16 x;
    s16 y;
    u16 unk_04[4];
    u16 state;
};

struct Item {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual Rect *rect();
    u8 unk_04[0x90 - 4];
    s32 count;
    u8 unk_94[4];
    u8 held;
};

extern "C" {
extern Touch data_020bd612;

static inline int Hit(const Rect *p, s32 x, s32 y) {
    s32 l = p->left - 0x2000;
    s32 t = p->top - 0x2000;
    s32 r = p->right + 0x2000;
    s32 b = p->bottom + 0x2000;
    if (l <= (x << 12) && t <= (y << 12) && r >= (x << 12) && b >= (y << 12)) {
        return 1;
    }
    return 0;
}
s32 func_ov009_020c64b0(Item *self) {
    s32 y;
    s32 x;
    u16 st;
    Touch *tp;
    s32 flags;
    tp    = &data_020bd612;
    st    = tp->state;
    x     = tp->x;
    y     = tp->y;
    flags = 0;
    if (st & 4) {
        if (self->held == 1 && self->count <= 10) {
            flags |= 1;
        }
        self->held  = 0;
        self->count = 0;
        return flags | 4;
    }
    if (st & 2) {
        if (Hit(self->rect(), x, y)) {
            self->held = 1;
            flags |= 2;
        } else {
            self->held = 0;
        }
        self->count = 0;
    }
    if ((tp->state & 1) && self->held == 1) {
        if (!Hit(self->rect(), x, y)) {
            self->held = 0;
        }
        self->count++;
    }
    return flags;
}
}
