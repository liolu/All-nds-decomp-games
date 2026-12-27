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

void func_0209af40();
void func_0209ad7c();
s32 func_0209ae54();
void func_02033024();
void func_02032d54();
void func_0209b09c();
s32 func_02009854();
void func_02032c7c();
void func_02033444();
void func_02033400();
void func_0203409c();
void func_0209b184();
extern u8 data_020fd8fc[];
extern u8 data_020fd85a[];
extern u8 data_021076b8[];
extern s32 data_020fd6c8;

void func_02031760(Chapter *self) {
    switch (self->state) {
        case 0:
            if (self->unk_3EC != 0) {
                self->state = 2;
                func_0209af40(data_020fd8fc, 2);
            } else {
                func_0209ad7c(data_020fd8fc);
                self->state = 1;
            }
            break;
        case 1:
            if (func_0209ae54(data_020fd8fc) != 0) {
                self->unk_2C = 0;
                self->state  = 2;
                func_02033024(self);
                func_02032d54(self);
            } else {
                func_02032d54(self);
            }
            break;
        case 2:
            func_0209b09c(data_020fd8fc, 0);
            if (func_02009854(data_020fd85a) != 0 || data_020fd8fc[0x35] != 0) {
                self->state = 3;
                func_02033024(self);
                func_02032d54(self);
            } else {
                func_02033024(self);
                func_02032d54(self);
            }
            break;
        case 3:
        case 7:
            data_021076b8[0x85] = 1;
            func_02032c7c(self);
            break;
        case 4:
            func_0209ad7c(data_020fd8fc);
            self->state = 5;
            break;
        case 5:
            if (func_0209ae54(data_020fd8fc) != 0) {
                self->unk_2C = 0;
                self->state  = 6;
            } else {
                func_02032d54(self);
            }
            break;
        case 6:
            if (func_02009854(data_020fd85a) != 0 || data_020fd8fc[0x35] != 0) {
                self->state = 7;
            } else {
                func_02032d54(self);
            }
            break;
        case 8:
            func_02033444(self);
            func_02033400(self);
            self->result = 1;
            self->state  = 2;
            func_0203409c(self);
            func_0209b184(data_020fd8fc, 1);
            data_020fd6c8 = 0;
            break;
    }
}
