/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_0204f6e8(void *arg0, s32 arg1) {
    s32 temp_r2;
    s32 var_r1;
    s32 var_r2;
    s32 var_r3;
    s32 var_r3_2;
    u32 temp_r1;
    u32 temp_r2_2;
    u32 temp_r2_3;

    temp_r2                  = arg1 >> 0xC;
    M2C_FIELD(arg0, s8 *, 0) = 0x66;
    if ((u32) (u8) temp_r2 <= 9U) {
        var_r3 = (u8) temp_r2 + 0x30;
    } else {
        var_r3 = (u8) temp_r2 + 0x57;
    }
    temp_r2_2                = (arg1 >> 8) & 0xF;
    M2C_FIELD(arg0, s8 *, 1) = var_r3;
    if (temp_r2_2 <= 9U) {
        var_r3_2 = temp_r2_2 + 0x30;
    } else {
        var_r3_2 = temp_r2_2 + 0x57;
    }
    temp_r2_3 = (arg1 >> 4) & 0xF;
    temp_r1   = arg1 & 0xF;
    if (temp_r2_3 <= 9U) {
        var_r2 = temp_r2_3 + 0x30;
    } else {
        var_r2 = temp_r2_3 + 0x57;
    }
    M2C_FIELD(arg0, s8 *, 2) = var_r3_2;
    M2C_FIELD(arg0, s8 *, 3) = var_r2;
    if (temp_r1 <= 9U) {
        var_r1 = temp_r1 + 0x30;
    } else {
        var_r1 = temp_r1 + 0x57;
    }
    M2C_FIELD(arg0, s8 *, 4) = var_r1;
    M2C_FIELD(arg0, s8 *, 5) = 0x2E;
    M2C_FIELD(arg0, s8 *, 6) = 0x62;
    M2C_FIELD(arg0, s8 *, 7) = 0x69;
    M2C_FIELD(arg0, s8 *, 8) = 0x6E;
    M2C_FIELD(arg0, s8 *, 9) = 0;
}
