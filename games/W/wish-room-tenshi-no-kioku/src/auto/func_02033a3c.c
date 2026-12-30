#include "m2c.h"

s32 func_02097e30();
M2C_UNK func_0209a0c8();
s32 func_0209be04();
s32 func_0209be0c();
M2C_UNK func_0209c818();
M2C_UNK func_0209cac4();
s32 func_020b59dc();
void *func_020b59f0();
M2C_UNK func_020d0504();
extern M2C_UNK data_020ee06c;
extern M2C_UNK data_020ee074;
extern M2C_UNK data_020ee078;
extern M2C_UNK data_020ee07c;
extern M2C_UNK data_02100e98;
extern M2C_UNK data_0211020c;
void func_02033a3c(void *arg0) {
    s32 sp0[8];
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r7;
    s32 temp_r0;
    s32 var_r9;
    void *temp_r0_2;
    s16 temp_r10;
    s32 temp_r0_3;
    M2C_UNK *var_r3;
    M2C_UNK *new_var;
    temp_r5 = *((s32 *) (((s8 *) arg0) + 0xCC));
    temp_r6 = func_0209be04(temp_r5 + 0x1B8);
    temp_r7 = func_0209be0c(temp_r5 + 0x1B8);
    new_var = &data_02100e98;
    temp_r0 = func_020b59dc(&data_02100e98);
    var_r9  = 0;
    if (temp_r0 <= 0) {
        return;
    }
    do {
        temp_r0_2 = func_020b59f0(new_var, var_r9);
        if (((*((s16 *) (((s8 *) temp_r0_2) + 2))) == (*((s16 *) (((s8 *) arg0) + 0xA)))) &&
            ((*((s16 *) (((s8 *) temp_r0_2) + 4))) == (*((s16 *) (((s8 *) arg0) + 0xC))))) {
            temp_r10 = *((s16 *) (((s8 *) temp_r0_2) + 0));
            func_020d0504(sp0, &data_020ee06c, *((s16 *) (((s8 *) temp_r0_2) + 6)));
            temp_r0_3 = func_02097e30(&data_0211020c, temp_r10);
            if (temp_r0_3 != 0) {
                var_r3 = &data_020ee074;
            } else {
                var_r3 = &data_020ee078;
            }
            func_0209a0c8(&data_020ee07c, sp0, var_r9, var_r3);
            func_0209c818(temp_r6, sp0, temp_r0_3);
            func_0209cac4(temp_r7, sp0, temp_r0_3);
        }
        var_r9 = var_r9 + 1;
    } while (var_r9 < temp_r0);
}
