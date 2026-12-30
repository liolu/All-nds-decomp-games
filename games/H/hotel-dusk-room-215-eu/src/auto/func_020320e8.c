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

s32 func_0204e084();
s32 func_0204e2d8();
void func_02050b04();
s32 func_02055554();
void func_02082b04(void *, s32, s32, s32, f32, s32, s32);
void func_020830a8(void *, f32, s32, f32, s32);
void func_020831b4(void *, f32, s32, f32, s32);
s32 func_02083438();
void func_0209ccc8();
extern s32 data_02100ba8;
extern u8 data_02100ddc[];
extern u8 data_02102d5c[];
extern u8 data_0210f110[];

void func_020320e8(Chapter *self) {
    switch (self->state) {
        case 0:
            self->state  = 1;
            self->unk_20 = 0;
            break;
        case 1: {
            u8 *script = self->script;
            s32 ready  = func_0204e084(data_02102d5c, 1);

            if (func_02055554(script + 0x4C, 0) != 0 && ready != 0) {
                if (func_0204e2d8(data_02102d5c, 1) == 0) {
                    break;
                }
                func_02082b04(data_0210f110, 0, 0x3F, 3, -16.0f, 1, 0);
                func_02082b04(data_0210f110, 1, 0x3F, 3, 0.0f, 1, 0);
                func_02050b04(data_02102d5c, 0, 0, 1);
                func_02050b04(data_02102d5c, 1, 0, 1);
                func_020830a8(data_0210f110, 0.0f, 0xA, -16.0f, 0);
                func_020831b4(data_0210f110, 0.0f, 0xA, -16.0f, 0);
                self->state  = 2;
                self->unk_20 = 0;
            }
            break;
        }
        case 2:
            if (func_02083438(data_0210f110, 0) != 0 && func_02083438(data_0210f110, 1) != 0) {
                self->state = 3;
            }
            break;
        case 3:
            self->result = 1;
            self->state  = 0;
            func_0209ccc8(data_02100ddc, 1);
            data_02100ba8 = 0;
            break;
    }
}
