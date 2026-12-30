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

void func_0200a048();
s32 func_0203362c();
void func_0209a0c8();
s32 func_0209af48();
s32 func_020b4958();
s32 func_020b4dac();
extern u8 data_020ee03c[];
extern u8 data_020fddfc[];
extern u8 data_020fe160[];
extern u8 data_02107738[];

static inline void SetNext(Chapter *self, s32 result, s32 state) {
    self->result = result;
    self->state  = state;
}

s32 func_02033250(Chapter *self) {
    s32 buf[4];
    s32 ret = 1;

    if (func_0209af48(data_020fddfc) != 0) {
        self->unk_44 = func_0203362c(self);
        if (self->unk_44 >= 0) {
            func_0209a0c8(data_020ee03c, self->unk_44);
            if (self->unk_24 == 0) {
                s32 fail = 1;
                s32 id   = func_020b4958(self->unk_D4, self->unk_0C, self->unk_44);
                if (id < 0xFFFF && id >= 0 && func_020b4dac(self->unk_E8, id, buf) != 0) {
                    self->unk_30 = id;
                    SetNext(self, 2, 2);
                    fail = 0;
                }
                if (fail != 0) {
                    SetNext(self, 2, 0);
                }
            } else if (self->unk_24 == 1) {
                SetNext(self, 2, 0xC);
                SetNext(self, 2, 1);
            }
            ret = 0;
        }
    }
    if (ret == 0) {
        func_0200a048(data_020fe160, 0, 8);
        data_02107738[0x85] = 0;
    }
    return ret;
}
