/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02049168(void *arg0, s32 arg1, u8 arg2, u8 arg3, u8 arg4, u8 arg5) {
    s32 var_r5;
    void *var_r0;
    s32 var_r4;
    void *temp_r1;

    var_r0                        = arg0;
    M2C_FIELD(var_r0, s32 *, 4)   = arg1;
    M2C_FIELD(var_r0, u8 *, 8)    = arg2;
    M2C_FIELD(var_r0, u8 *, 9)    = arg3;
    M2C_FIELD(var_r0, s8 *, 0xA)  = (s8) ((0xC8 - (arg3 * 0x14)) - (((arg3 / 3) + (arg3 >> 0x1F)) * 2));
    M2C_FIELD(var_r0, s8 *, 0xB)  = (s8) ((arg2 * 0x14) + 4 + (((arg2 / 3) + (arg2 >> 0x1F)) * 2));
    M2C_FIELD(var_r0, u8 *, 0xC)  = arg4;
    M2C_FIELD(var_r0, u8 *, 0x16) = arg5;
    if (arg4 != 0) {
        M2C_FIELD(var_r0, s32 *, 0) = 0;
    } else {
        M2C_FIELD(var_r0, s32 *, 0) = 3;
    }
    for (var_r5 = 0; var_r5 < 3; var_r5 += 1) {
        for (var_r4 = 0; var_r4 < 3; var_r4 += 1) {
            temp_r1                       = var_r0 + var_r4;
            M2C_FIELD(temp_r1, s8 *, 0xD) = 0;
        }
        var_r0 += 3;
    }
}
