#include "m2c.h"

typedef struct {
    s8 unk_000[0xC];
    s8 unk_00C[0x2A8 - 0xC];
    s16 unk_2A8;
    s16 unk_2AA;
    s8 unk_2AC[0x318 - 0x2AC];
    s8 unk_318[0x474 - 0x318];
    s32 count;
    s32 unk_478;
    s32 unk_47C;
    u16 unk_480;
    s16 unk_482;
    u8 unk_484;
    u8 *unk_488;
    u8 unk_48C;
    u8 step;
    u8 unk_48E;
    u8 unk_48F;
    u8 unk_490;
    u8 mode;
    s16 timer;
    s32 cols;
    s32 rows;
    s32 unk_49C;
    s32 unk_4A0;
    s16 unk_4A4;
    s16 unk_4A6;
    u8 unk_4A8[5][4];
    u8 unk_4BC[4][4];
    u8 unk_4CC[10];
    u8 unk_4D6[10];
    u8 unk_4E0[10];
    u8 unk_4EA;
    u8 unk_4EB;
} Obj;

s32 func_020658f8(Obj *);
s32 func_ov029_02202928(Obj *);
s32 func_ov029_02202a2c(Obj *);
s32 func_ov029_02202ae4(Obj *);
s32 func_ov029_02202ce0(Obj *);
s32 func_ov029_02202d4c(Obj *);
s32 func_ov029_0220337c(Obj *);
void func_ov029_02203194(Obj *);
void func_02027530(void *, s32);
void func_0208b83c(void *, s32);
extern M2C_UNK data_02105024;

s32 func_ov029_0220047c(Obj *arg0) {
    s32 ret = func_020658f8(arg0);

    switch (arg0->unk_48C) {
        case 0:
            if (func_ov029_02202928(arg0) != 0) {
                arg0->unk_48C++;
            }
            break;
        case 1:
            if (func_ov029_02202a2c(arg0) != 0) {
                arg0->unk_48C++;
            }
            break;
        case 2:
            if (func_ov029_02202ae4(arg0) != 0) {
                func_02027530(arg0->unk_00C, -1);
                arg0->unk_2A8++;
                func_0208b83c(&data_02105024, 0);
                arg0->unk_484 = 0;
                arg0->unk_48C++;
            }
            break;
        case 3:
            if (func_ov029_02202ce0(arg0) != 0) {
                return 2;
            }
            break;
        case 4:
            if (func_ov029_02202d4c(arg0) != 0) {
                arg0->unk_48C = 0;
            }
            break;
        case 5:
            if (func_ov029_0220337c(arg0) != 0) {
                arg0->unk_48C = 1;
            }
            break;
    }
    func_ov029_02203194(arg0);
    return ret;
}
