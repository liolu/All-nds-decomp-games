/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s8 func_020b3c04();                   /* extern */
M2C_UNK func_020b3c18(); /* extern */
s8 *func_ov016_02221cdc();               /* extern */
M2C_UNK func_ov016_02226140();                      /* extern */
s32 func_ov016_02226198();                    /* extern */
M2C_UNK func_ov016_0222619c();                /* extern */
extern M2C_UNK data_021ebff0;

s32 func_ov016_022260a4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp8;
    s32 var_r4;
    s32 var_r4_2;
    s8 *temp_r6;
    s8 *temp_r7;

    M2C_FIELD(arg0, s32 *, 0x60) = arg3;
    M2C_FIELD(arg0, s32 *, 0x64) = arg2;
    sp8                          = arg3;
    M2C_FIELD(arg0, s32 *, 0x6C) = arg1;
    var_r4                       = 0;
    if (func_ov016_02226198() > 0) {
        do {
            func_ov016_02221cdc(arg0, var_r4);
            func_ov016_02226140();
            var_r4 += 1;
        } while (var_r4 < func_ov016_02226198(arg0));
    }
    M2C_FIELD(arg0, s8 *, 0x68) = func_020b3c04(&data_021ebff0, M2C_FIELD(arg0, s32 *, 0x64));
    var_r4_2                    = 0;
    if (sp8 > 0) {
        do {
            temp_r7 = func_ov016_02221cdc(arg0, var_r4_2);
            temp_r6 = func_ov016_02221cdc(arg0, var_r4_2);
            func_020b3c18(&data_021ebff0, M2C_FIELD(arg0, s32 *, 0x64), var_r4_2, temp_r7, temp_r6 + 4,
                          func_ov016_02221cdc(arg0, var_r4_2) + 8);
            var_r4_2 += 1;
        } while (var_r4_2 < sp8);
    }
    *func_ov016_02221cdc(arg0, 0) = 1;
    func_ov016_0222619c(arg0);
    return 1;
}
