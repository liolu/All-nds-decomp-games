/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02015230();                     /* extern */
s32 func_02016adc();                             /* extern */
s32 func_02086f38();                                /* extern */
s32 func_02087348();                             /* extern */
s32 func_020873f8();                             /* extern */
s32 func_02087d58();                                /* extern */
s32 func_02087d78();                                /* extern */
s32 func_02087d98();                                /* extern */
M2C_UNK func_02089254();                     /* extern */
M2C_UNK func_0209e6c0();               /* extern */
M2C_UNK func_0209e754();               /* extern */
s32 func_020a7458();                                /* extern */
extern s16 data_020ca66c;
extern s32 data_02133cd8;
extern s32 data_02133ce4;
extern s32 data_02133cec;
extern M2C_UNK data_02133cf4;

void func_02016c00(void) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r1;
    s32 temp_r9;
    u16 var_r10;
    u16 var_r3;
    u16 var_r3_2;

    temp_r0 = func_02087d78();
    if (temp_r0 == 5) {
        if (func_02087348(data_02133cd8) != 0) {
            var_r10 = 0;
            do {
                temp_r9   = func_020873f8(var_r10);
                temp_r0_2 = func_02016adc(var_r10);
                temp_r1   = temp_r0_2;
                if (temp_r9 != 0) {
                    func_0209e754(temp_r9, temp_r1, data_02133cec);
                    *((M2C_UNK *) ((s8 *) &data_02133cf4 + (var_r10 * 4))) = 1;
                } else {
                    func_0209e6c0(temp_r0_2, 0, data_02133cec);
                    *((M2C_UNK *) ((s8 *) &data_02133cf4 + (var_r10 * 4))) = 0;
                }
                var_r10 += 1;
            } while ((u32) var_r10 < 5U);
            data_02133ce4 = 0;
        } else {
            var_r3 = 0;
            do {
                *((M2C_UNK *) ((s8 *) &data_02133cf4 + (var_r3 * 4))) = 0;
                var_r3 += 1;
            } while ((u32) var_r3 < 5U);
            data_02133ce4 = 1;
        }
        if (func_020a7458() == 0) {
            return;
        }
        if ((func_02086f38() == 7) || (func_02087d98() != 0)) {
            data_020ca66c = 0x12C;
            return;
        }
        data_020ca66c -= 1;
        if ((s32) data_020ca66c > 0) {
            return;
        }
        func_02089254(9);
        return;
    }
    if ((u32) (temp_r0 - 9) <= 1U) {
        if (func_02087d58() == 0xC) {
            return;
        }
        if (func_02087d58() == 0x14) {
            return;
        }
        if (func_02087d58() == 0x15) {
            return;
        }
        if (func_02087d58() == 0x17) {
            return;
        }
        func_02015230(0x11);
        return;
    }
    var_r3_2 = 0;
    do {
        *((M2C_UNK *) ((s8 *) &data_02133cf4 + (var_r3_2 * 4))) = 0;
        var_r3_2 += 1;
    } while ((u32) var_r3_2 < 5U);
    data_02133ce4 = 0;
}
