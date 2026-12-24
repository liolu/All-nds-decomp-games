/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void func_020881d8(s32 arg0, void *arg1, s32 *arg2, u8 *arg3) {
    s32 var_r0;
    u8 temp_r1;
    u8 temp_r1_2;
    u8 var_ip;
    u8 var_r1;

    if (arg1 != NULL) {
        var_ip = M2C_FIELD(arg1, u8 *, 5);
    } else {
        var_ip = 0;
    }
    *arg2 = (s32) var_ip;
    if (arg1 != NULL) {
        var_r1 = M2C_FIELD(arg1, u8 *, 6);
    } else {
        var_r1 = 0;
    }
    *arg3   = var_r1;
    temp_r1 = *arg3;
    if ((u32) temp_r1 < 0xF0U) {
        return;
    }
    temp_r1_2 = temp_r1 - 0xF0;
    if ((u32) temp_r1_2 < 8U) {
        var_r0 = M2C_FIELD((arg0 + (temp_r1_2 * 4)), s32 *, 0x78);
    } else {
        var_r0 = 0;
    }
    *arg3 = (u8) var_r0;
}
