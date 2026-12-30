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

void func_0209c9ec();
void func_0209c828();
s32 func_0209c900();
void func_02033534();
void func_02033264();
void func_0209cb48();
s32 func_0200982c();
void func_0203318c();
void func_02033954();
void func_02033910();
void func_020345ac();
void func_0209cc30();
extern u8 data_020fdd3c[];
extern u8 data_020fdc9a[];
extern u8 data_02107afc[];
extern s32 data_020fdb08;

void func_02031c70(Chapter *self) {
    switch (self->state) {
        case 0:
            if (self->unk_3EC != 0) {
                self->state = 2;
                func_0209c9ec(data_020fdd3c, 2);
            } else {
                func_0209c828(data_020fdd3c);
                self->state = 1;
            }
            break;
        case 1:
            if (func_0209c900(data_020fdd3c) != 0) {
                self->unk_2C = 0;
                self->state  = 2;
                func_02033534(self);
                func_02033264(self);
            } else {
                func_02033264(self);
            }
            break;
        case 2:
            func_0209cb48(data_020fdd3c, 0);
            if (func_0200982c(data_020fdc9a) != 0 || data_020fdd3c[0x35] != 0) {
                self->state = 3;
                func_02033534(self);
                func_02033264(self);
            } else {
                func_02033534(self);
                func_02033264(self);
            }
            break;
        case 3:
        case 7:
            data_02107afc[0x85] = 1;
            func_0203318c(self);
            break;
        case 4:
            func_0209c828(data_020fdd3c);
            self->state = 5;
            break;
        case 5:
            if (func_0209c900(data_020fdd3c) != 0) {
                self->unk_2C = 0;
                self->state  = 6;
            } else {
                func_02033264(self);
            }
            break;
        case 6:
            if (func_0200982c(data_020fdc9a) != 0 || data_020fdd3c[0x35] != 0) {
                self->state = 7;
            } else {
                func_02033264(self);
            }
            break;
        case 8:
            func_02033954(self);
            func_02033910(self);
            self->result = 1;
            self->state  = 2;
            func_020345ac(self);
            func_0209cc30(data_020fdd3c, 1);
            data_020fdb08 = 0;
            break;
    }
}
