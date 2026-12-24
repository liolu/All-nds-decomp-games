/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02055760();                                /* extern */
M2C_UNK func_020695b0();                            /* extern */
M2C_UNK func_020695c0();                            /* extern */
s32 func_020697dc();                                /* extern */
s32 func_020697ec();                                /* extern */
s32 func_020745c0(M2C_UNK);                         /* extern */
s32 func_020745e8(M2C_UNK);                         /* extern */
s32 func_02074618(s32);                             /* extern */
M2C_UNK func_02074628(M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
extern M2C_UNK data_0213b6b0;

void func_02071320(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;
    s32 temp_r0_2;

    func_020695b0();
    temp_r0 = func_02055760();
    if (temp_r0 != -1) {
        func_02074628(0, 0, 0, temp_r0, arg2, arg3);
    }
    M2C_FIELD(&data_0213b6b0, s32 *, 4)    = func_02074618(temp_r0);
    M2C_FIELD(&data_0213b6b0, s32 *, 0)    = func_020697dc();
    M2C_FIELD(&data_0213b6b0, s32 *, 0xC)  = func_020745e8(0);
    M2C_FIELD(&data_0213b6b0, s32 *, 0x10) = func_020745c0(0);
    func_020695c0();
    temp_r0_2 = func_02055760();
    if (temp_r0_2 != -1) {
        func_02074628(1, 1, 1, temp_r0_2, arg0, arg1);
    }
    M2C_FIELD(&data_0213b6b0, s32 *, 0x44) = func_02074618(temp_r0_2);
    M2C_FIELD(&data_0213b6b0, s32 *, 0x40) = func_020697ec();
    M2C_FIELD(&data_0213b6b0, s32 *, 0x4C) = func_020745e8(1);
    M2C_FIELD(&data_0213b6b0, s32 *, 0x50) = func_020745c0(1);
}
