#include "m2c.h"

typedef struct {
    s32 type;
    union {
        s16 h;
        s32 i;
    } u;
    void *obj;
} Var;

typedef struct {
    u8 pad_00[0x18];
    s16 unk_18;
    s16 unk_1A;
    u8 pad_1C[4];
    void *unk_20;
    u8 unk_24[0x2C];
    s16 unk_50;
    u8 pad_52[2];
    u8 unk_54[0x10];
    void *unk_64;
} Self;

Var func_02034e48(Self *self, s32 id) {
    Var ret;

    ret.type = 0;
    if (id == 0x2F) {
        ret.type = 1;
        ret.u.h  = self->unk_1A;
    } else if (id == 0x30) {
        ret.type = 1;
        ret.u.h  = 1;
    } else if (id == 0x47) {
        ret.type = 1;
        ret.u.h  = self->unk_18;
    } else if (id == 0x41 || id == 0x46) {
    } else if (id == 0x40) {
        ret.type = 0xA;
        ret.u.i  = 0x40;
        ret.obj  = self->unk_20;
    } else if (id == 0x4A) {
        ret.type = 1;
        ret.u.h  = 1;
    } else if (id == 0x4B) {
        ret.type = 0xA;
        ret.u.i  = 0x4B;
        ret.obj  = self->unk_54;
    } else if (id == 0x43) {
        ret.type = 0xA;
        ret.u.i  = 0x43;
        ret.obj  = self->unk_24;
    } else if (id == 0x62) {
        ret.type = 1;
        ret.u.h  = self->unk_50;
    } else if (id == 0x5D) {
        ret.type = 0xA;
        ret.u.i  = 0x5D;
        ret.obj  = self->unk_64;
    }
    return ret;
}
