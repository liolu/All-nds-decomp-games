#include "m2c.h"

typedef struct {
    s32 type;
    union {
        s16 h;
        s32 i;
        f32 f;
        void *p;
    } u;
    void *obj;
} Var;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u8 pad_00[8];
    s16 unk_08;
    s16 unk_0A;
    s16 unk_0C;
    u8 pad_0E[0xA];
    s32 result;
    s32 state;
    s16 unk_20;
    u8 pad_22[2];
    s32 unk_24;
    u8 pad_28[4];
    s8 unk_2C;
    u8 pad_2D[3];
    s16 unk_30;
    s16 unk_32;
    s16 unk_34;
    u8 pad_36[0xE];
    s16 unk_44;
    u8 pad_46[2];
    s32 unk_48;
    f32 unk_4C;
    u8 pad_50[0x7C];
    void *model;
    u8 *script;
    u8 unk_D4[0x14];
    u8 unk_E8[0x10];
    void *unk_F8;
    void *unk_FC;
    u8 pad_100[4];
    s16 unk_104;
    u8 pad_106[0xA];
    u8 unk_110[8];
    f32 unk_118;
    u8 unk_11C;
    u8 pad_11D[0x2CF];
    s16 unk_3EC;
    u8 pad_3EE[8];
    u8 unk_3F6[0x52];
    u8 unk_448[0xAC];
    u8 unk_4F4;
    f32 unk_4F8;
} Chapter;

extern u16 data_0211020c;
extern u8 data_020ffd7c[];

Var func_02033ee0(Chapter *self, s32 id) {
    Var ret;

    ret.type = 0;
    switch (id) {
        case 0x5A:
            ret.type = 1;
            ret.u.h  = 0;
            break;
        case 0x57:
            ret.type = 1;
            ret.u.h  = self->unk_0A;
            break;
        case 0x58:
            ret.type = 1;
            ret.u.h  = data_0211020c;
            break;
        case 0x2F:
            ret.type = 1;
            ret.u.h  = self->unk_0C;
            break;
        case 0x30:
            ret.type = 1;
            ret.u.h  = self->unk_44;
            break;
        case 0x40:
            ret.type = 0xA;
            ret.u.i  = 0x40;
            ret.obj  = self->script;
            break;
        case 0x41:
            ret.type = 0xA;
            ret.u.i  = 0x41;
            ret.obj  = data_020ffd7c;
            break;
        case 0x43:
            ret.type = 0xA;
            ret.u.i  = 0x43;
            ret.obj  = self->unk_D4;
            break;
        case 0x44:
            ret.type = 0xA;
            ret.u.i  = 0x44;
            ret.obj  = self->unk_E8;
            break;
        case 0x45:
            ret.type = 0xA;
            ret.u.i  = 0x45;
            break;
        case 0x47:
            ret.type = 1;
            ret.u.h  = self->unk_30;
            break;
        case 0x49:
            ret.type = 7;
            ret.u.p  = &self->unk_32;
            break;
        case 0x4C:
            ret.type = 7;
            ret.u.p  = &self->unk_34;
            break;
        case 0x46:
            ret.type = 0xA;
            ret.u.i  = 0x46;
            ret.obj  = 0;
            break;
        case 0x68:
            ret.type = 1;
            ret.u.h  = 1;
            break;
        case 0x1F:
            ret.type = 7;
            ret.u.p  = &self->unk_104;
            break;
        case 0x78:
            ret.type = 7;
            ret.u.p  = self->unk_3F6;
            break;
        case 0x79:
            ret.type = 0xA;
            ret.obj  = self->model;
            break;
    }
    return ret;
}
