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

s32 func_0204d41c();
s32 func_0204d670();
void func_0204fe58();
s32 func_0205489c();
void func_020812f0(void *, s32, s32, s32, f32, s32, s32);
void func_02081894(void *, f32, s32, f32, s32);
void func_020819a0(void *, f32, s32, f32, s32);
s32 func_02081c24();
void func_0209b184();
extern s32 data_020fd6c8;
extern u8 data_020fd8fc[];
extern u8 data_020ff87c[];
extern u8 data_0210bc08[];

void func_020315a4(Chapter *self) {
    switch (self->state) {
        case 0:
            self->state  = 1;
            self->unk_20 = 0;
            break;
        case 1: {
            u8 *script = self->script;
            s32 ready  = func_0204d41c(data_020ff87c, 1);

            if (func_0205489c(script + 0x4C, 0) != 0 && ready != 0) {
                if (func_0204d670(data_020ff87c, 1) == 0) {
                    break;
                }
                func_020812f0(data_0210bc08, 0, 0x3F, 3, -16.0f, 1, 0);
                func_020812f0(data_0210bc08, 1, 0x3F, 3, 0.0f, 1, 0);
                func_0204fe58(data_020ff87c, 0, 0, 1);
                func_0204fe58(data_020ff87c, 1, 0, 1);
                func_02081894(data_0210bc08, 0.0f, 0xA, -16.0f, 0);
                func_020819a0(data_0210bc08, 0.0f, 0xA, -16.0f, 0);
                self->state  = 2;
                self->unk_20 = 0;
            }
            break;
        }
        case 2:
            if (func_02081c24(data_0210bc08, 0) != 0 && func_02081c24(data_0210bc08, 1) != 0) {
                self->state = 3;
            }
            break;
        case 3:
            self->result = 1;
            self->state  = 0;
            func_0209b184(data_020fd8fc, 1);
            data_020fd6c8 = 0;
            break;
    }
}
