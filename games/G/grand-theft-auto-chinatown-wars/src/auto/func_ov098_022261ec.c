/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
s32 func_020a74d8();                                /* extern */
M2C_UNK func_020abf64();                    /* extern */
M2C_UNK func_020abf90();                    /* extern */
M2C_UNK func_020ac720();         /* extern */
s32 func_ov098_02225b04();                  /* extern */
s32 func_ov098_02225b14();                  /* extern */
extern M2C_UNK data_ov098_0222d4f4;
extern M2C_UNK data_ov098_0222d610;

void func_ov098_022261ec(s32 arg0) {
    s32 sp10[3];
    s32 sp4[3];
    s32 sp0;
    M2C_UNK *var_r6;
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r5;

    var_r6  = &data_ov098_0222d610;
    sp0     = arg0;
    var_r5  = 0;
    temp_r4 = arg0 + 0x50;
    do {
        func_ov098_02225b04(temp_r4, var_r5);
        if (func_020a74d8() != 0) {
            func_020abf90(func_ov098_02225b04(temp_r4, var_r5), 0);
            func_020abf64(func_ov098_02225b04(temp_r4, var_r5), 1);
            func_020a3818(sp10, var_r6);
            func_020ac720(func_ov098_02225b04(temp_r4, var_r5), sp10, 0x100000);
        }
        var_r5 += 1;
        var_r6 = (M2C_UNK *) ((s8 *) var_r6 + 0xC);
    } while (var_r5 < 2);
    func_ov098_02225b14(sp0 + 0x80, 0);
    if (func_020a74d8() != 0) {
        func_020abf90(func_ov098_02225b14(sp0 + 0x80, 0), 0);
        func_020abf64(func_ov098_02225b14(sp0 + 0x80, 0), 1);
        func_020a3818(sp4, &data_ov098_0222d4f4);
        temp_r0 = sp0 + 0x80;
        sp0     = temp_r0;
        func_020ac720(func_ov098_02225b14(temp_r0, 0), sp4, 0x100000);
    }
}
