/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u16 *func_020b376c();                 /* extern */
u32 func_020b3784();                       /* extern */
extern M2C_UNK data_021ebff0;
extern M2C_UNK data_ov000_0221b9d4;

s32 func_ov117_0223b66c(s32 arg0, s32 arg1, s16 *arg2, s32 *arg3, s16 *arg4, s32 *arg5) {
    u8 temp_r1;
    u32 temp_r0_2;
    u16 *temp_r0;
    s32 var_r7;
    s32 var_r4;
    s16 var_r6;
    s16 var_r5;
    s16 *sp0;
    s32 *sp4;
    s32 spC;
    M2C_UNK sp8;

    sp8    = (M2C_UNK *) ((s8 *) &data_ov000_0221b9d4 + (arg1 << 5));
    var_r4 = 0;
    sp0    = arg2;
    sp4    = arg3;
    spC    = 0;
    if (var_r4 < func_020b3784(&data_021ebff0)) {
    loop_2:
        if (arg1 != M2C_FIELD(func_020b376c(&data_021ebff0, var_r4), u8 *, 0xB)) {
            var_r4 += 1;
            if ((u32) var_r4 >= func_020b3784(&data_021ebff0)) {
                goto block_4;
            }
            goto loop_2;
        }
    } else {
    block_4:
        var_r4 = -1;
    }
    if ((var_r4 > -1) &&
        (((temp_r0 = func_020b376c(&data_021ebff0, var_r4), temp_r1 = M2C_FIELD(temp_r0, u8 *, 7), (temp_r1 != 0)) &&
          (M2C_FIELD(temp_r0, u8 *, 0xA) != 0)) ||
         (temp_r1 == 0))) {
        spC = 1;
    }
    var_r7 = 5;
    var_r6 = 0x13;
    var_r5 = 0x10;
    if ((sp8 != 0) && (spC != 0)) {
        temp_r0_2 = *func_020b376c(&data_021ebff0, var_r4) - 0x3DB;
        switch (temp_r0_2) {
            case 0:
                var_r5 = 0xE;
                break;
            case 2:
                var_r5 = 0x15;
                break;
            case 4:
                var_r5 = 0x12;
                break;
            case 6:
                var_r5 = 0xF;
                break;
            case 8:
                var_r5 = 0x11;
                break;
            case 10:
                var_r5 = 0x14;
                break;
        }
    }
    if (var_r4 > -1) {
        if (M2C_FIELD(func_020b376c(&data_021ebff0, var_r4), u8 *, 4) != 0) {
            var_r7 = 0xB;
            var_r6 = 0x13;
        } else {
            var_r7 = 5;
            var_r6 = 0x16;
        }
    }
    *sp0 = var_r5;
    *sp4 = 9;
    if (spC != 0) {
        *arg4 = var_r6;
        *arg5 = var_r7;
    } else {
        *arg4 = var_r5;
        *arg5 = 9;
    }
    return var_r4;
}
