/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_0206d664 */
/* thunkobj: extern _ZN4MoveC1Ev = func_0206b950 */
/* thunkobj: extern _ZN4LookC1Ev = func_0206ba40 */
#include "m2c.h"

extern "C" {
void *func_0204e330(u32 size);
void func_0204e410(void *p);
void func_02010194(void *dst, const void *src, u32 size);
}

inline void *operator new(unsigned long size) {
    return func_0204e330(size);
}

struct Key {
    s32 w[12];
    u8 b30;
    u8 b31;
    inline Key() {
        w[0]  = 0;
        w[1]  = 0;
        w[2]  = 0;
        w[3]  = 0;
        w[4]  = 0;
        w[5]  = 0;
        w[6]  = 0;
        w[7]  = 0;
        w[8]  = 0;
        w[9]  = 0;
        w[10] = 0;
        w[11] = 0;
        b30   = 0;
        b31   = 0;
    }
};

struct Move {
    s32 w[36];
    u8 b[6];
    Move();
};

struct Look {
    s32 w[20];
    u8 b[12];
    Look();
};

/*
 * The two constructors are defined here as in the original file: the compiler sees that they cannot throw, and `new`
 * does not keep the pointer to free alive over the call.
 */
/* func_0206b950 */
Move::Move() {
    w[0]  = 0;
    w[1]  = 0;
    w[2]  = 0;
    w[3]  = 0;
    w[4]  = 0;
    w[5]  = 0;
    w[6]  = 0;
    w[7]  = 0;
    w[8]  = 0;
    w[9]  = 0;
    w[10] = 0;
    w[11] = 0;
    w[12] = 0;
    w[13] = 0;
    w[14] = 0;
    w[15] = 0;
    w[16] = 0;
    w[17] = 0;
    w[18] = 0;
    w[19] = 0;
    w[20] = 0;
    w[21] = 0;
    w[22] = 0;
    w[23] = 0;
    w[24] = 0;
    w[25] = 0;
    w[26] = 0;
    w[27] = 0;
    w[28] = 0;
    w[29] = 0;
    w[30] = 0;
    w[31] = 0;
    w[32] = 0;
    w[33] = 0;
    w[34] = 0;
    w[35] = 0;
    b[0]  = 0;
    b[1]  = 0;
    b[2]  = 0;
    b[3]  = 0;
    b[4]  = 0;
    b[5]  = 0;
}

/* func_0206ba40 */
Look::Look() {
    w[0]  = 0;
    w[1]  = 0;
    w[2]  = 0;
    w[3]  = 0;
    w[4]  = 0;
    w[5]  = 0;
    w[6]  = 0;
    w[7]  = 0;
    w[8]  = 0;
    w[9]  = 0;
    w[10] = 0;
    w[11] = 0;
    w[12] = 0;
    w[13] = 0;
    w[14] = 0;
    w[15] = 0;
    w[16] = 0;
    w[17] = 0;
    w[18] = 0;
    w[19] = 0;
    b[0]  = 0;
    b[1]  = 0;
    b[2]  = 0;
    b[3]  = 0;
    b[4]  = 0;
    b[5]  = 0;
    b[6]  = 0;
    b[7]  = 0;
    b[8]  = 0;
    b[9]  = 1;
    b[10] = 0;
    b[11] = 0;
}

struct Actor {
    u8 unk_00[0x10C];
    s32 f10C;
    s32 f110;
    s32 f114;
    s32 f118;
    s32 f11C;
    s32 f120;
    s32 f124;
    s32 f128;
    s32 f12C;
    s32 f130;
    s32 f134;
    s32 f138;
    s32 f13C;
    s32 f140;
    s32 f144;
    s32 f148;
    s32 f14C;
    u8 f150;
    u8 f151;
    u8 f152;
    u8 f153;
    Key *f154;
    Move *f158;
    Key *f15C;
    Look *f160;

    inline void Free() {
        if (f154 != 0) {
            func_0204e410(f154);
            f154 = 0;
        }
        if (f158 != 0) {
            func_0204e410(f158);
            f158 = 0;
        }
        if (f15C != 0) {
            func_0204e410(f15C);
            f15C = 0;
        }
        if (f160 != 0) {
            func_0204e410(f160);
            f160 = 0;
        }
    }

    inline int Create(u8 flags) {
        Free();
        if (flags & 1) {
            f154 = new Key;
            if (f154 == 0) {
                return 0;
            }
        }
        if (flags & 2) {
            f158 = new Move;
            if (f158 == 0) {
                return 0;
            }
        }
        if (flags & 4) {
            f15C = new Key;
            if (f15C == 0) {
                return 0;
            }
        }
        if (flags & 8) {
            f160 = new Look;
            if (f160 == 0) {
                return 0;
            }
        }
        return 1;
    }
};

extern "C" {
s32 func_0206b798(Actor *self, Actor *src);

s32 func_0206d664(Actor *self, Actor *src) {
    u8 flags;

    if (func_0206b798(self, src) == 0) {
        return 0;
    }
    flags      = 0;
    self->f10C = src->f10C;
    self->f110 = src->f110;
    self->f114 = src->f114;
    self->f118 = src->f118;
    self->f11C = src->f11C;
    self->f120 = src->f120;
    self->f124 = src->f124;
    self->f128 = src->f128;
    self->f12C = src->f12C;
    self->f130 = src->f130;
    self->f134 = src->f134;
    self->f138 = src->f138;
    self->f13C = src->f13C;
    self->f140 = src->f140;
    self->f144 = src->f144;
    self->f148 = src->f148;
    self->f14C = src->f14C;
    self->f150 = src->f150;
    self->f151 = src->f151;
    self->f152 = src->f152;
    self->f153 = src->f153;
    if (src->f154 != 0) {
        flags |= 1;
    }
    if (src->f158 != 0) {
        flags |= 2;
    }
    if (src->f15C != 0) {
        flags |= 4;
    }
    if (src->f160 != 0) {
        flags |= 8;
    }
    if (!self->Create(flags)) {
        return 0;
    }
    if (src->f154 != 0) {
        func_02010194(self->f154, src->f154, sizeof(Key));
    }
    if (src->f158 != 0) {
        func_02010194(self->f158, src->f158, sizeof(Move));
    }
    if (src->f15C != 0) {
        func_02010194(self->f15C, src->f15C, sizeof(Key));
    }
    if (src->f160 != 0) {
        func_02010194(self->f160, src->f160, sizeof(Look));
    }
    return 1;
}
}
