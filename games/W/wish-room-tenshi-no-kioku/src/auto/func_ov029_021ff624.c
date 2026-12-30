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

s32 func_ov029_021fe578(Obj *);
s32 func_ov029_021fe840(Obj *);
s32 func_ov029_021fec84(Obj *, s16);
void func_02026c78(void *, s32);
void func_02026f48(void *, s32);
void func_02065278(Obj *);
s32 func_020819a0(void *, s32);
void func_02082090(void *, s32, s32, s32, s32, s32);
s32 func_02082538(void *, s32);
extern M2C_UNK data_0210bc88;

s32 func_ov029_021ff624(Obj *arg0) {
    switch (arg0->step) {
        case 0:
            if (arg0->unk_4A4 == -1) {
                if (arg0->mode == 0) {
                    if (func_ov029_021fe578(arg0) == 0) {
                        return 1;
                    }
                } else if (arg0->mode == 1) {
                    if (func_ov029_021fe840(arg0) == 0) {
                        return 1;
                    }
                }
            } else {
                if (func_ov029_021fec84(arg0, arg0->unk_4A4) == 0) {
                    return 1;
                }
            }
            arg0->step++;
            break;
        case 1:
            arg0->step++;
            break;
        case 2:
            func_02082090(&data_0210bc88, 1, 4, 8, 0, 0x1E);
            arg0->step++;
            break;
        case 3:
            if (func_02082538(&data_0210bc88, 1) != 0) {
                arg0->step++;
            }
            break;
        case 4:
            arg0->step++;
            break;
        case 5:
            if (func_020819a0(&data_0210bc88, 0) != 0) {
                arg0->step++;
            }
            break;
        case 6:
            func_02026c78(arg0->unk_00C, 0x3C);
            func_02026f48(arg0->unk_00C, 0);
            arg0->timer = 0;
            arg0->step++;
            break;
        case 7:
            arg0->timer--;
            if (arg0->timer <= 0) {
                func_02065278(arg0);
                arg0->timer = 0x78;
                arg0->step++;
            }
            break;
        default:
            arg0->timer--;
            if (arg0->timer <= 0) {
                arg0->step = 0;
                return 1;
            }
            break;
    }
    return 0;
}
