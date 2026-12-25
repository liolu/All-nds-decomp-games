/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern M2C_UNK data_020bd600;

s32 func_ov009_020c8c34(void *arg0) {
    s32 var_r0;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 var_r1;
    s32 var_r1_2;
    u16 flags6;
    u16 flagsA;

    if (!((M2C_FIELD(arg0, u16 *, 0x60) == 0) && (M2C_FIELD(arg0, s32 *, 0x48) == 1))) {
        return 0;
    }
    flags6 = M2C_FIELD(&data_020bd600, u16 *, 6);
    flagsA = M2C_FIELD(&data_020bd600, u16 *, 0xA);
    if (flags6 & 1) {
        if (M2C_FIELD(arg0, u8 *, 0x66) == 0) {
            var_r0 = 1;
        } else {
            var_r0 = 2;
        }
        return var_r0;
    }
    if (flags6 & 2) {
        M2C_FIELD(arg0, u8 *, 0x66) = 1U;
        return 2;
    }
    if (flagsA & 0x80) {
        temp_r1 = M2C_FIELD(arg0, u8 *, 0x66);
        if (temp_r1 == 1) {
            var_r1 = 0;
        } else {
            var_r1 = temp_r1 + 1;
        }
        M2C_FIELD(arg0, u8 *, 0x66) = var_r1;
        return 4;
    }
    if (flagsA & 0x40) {
        temp_r1_2 = M2C_FIELD(arg0, u8 *, 0x66);
        if (temp_r1_2 == 0) {
            var_r1_2 = 1;
        } else {
            var_r1_2 = temp_r1_2 - 1;
        }
        M2C_FIELD(arg0, u8 *, 0x66) = var_r1_2;
        return 4;
    }
    return 0;
}
