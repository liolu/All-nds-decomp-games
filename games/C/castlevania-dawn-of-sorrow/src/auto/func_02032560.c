/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_02032560(void *arg0, s8 arg1, s8 arg2) {
    s32 temp_ip;
    s32 var_r5;
    void *temp_lr;
    void *temp_r3;

    temp_r3 = arg0 + 0xD0;
    var_r5  = 0;
    do {
        temp_lr                         = temp_r3 + ((var_r5 + 0x12) * 4);
        M2C_FIELD(temp_lr, s32 *, 0xE0) = 0;
        temp_ip                         = var_r5 + 0xA;
        var_r5 += 1;
        M2C_FIELD((temp_r3 + (temp_ip * 4)), s32 *, 0xE0) = (s32) M2C_FIELD(temp_lr, s32 *, 0xE0);
    } while (var_r5 < 8);
    M2C_FIELD(arg0, s16 *, 0x294)  = (s16) M2C_FIELD((temp_r3 + ((M2C_FIELD(temp_r3, s8 *, 0xD8) + 0xA) * 4)), s32 *, 0xE0);
    M2C_FIELD(arg0, s16 *, 0x292)  = (s16) M2C_FIELD(arg0, s16 *, 0x294);
    M2C_FIELD(temp_r3, s8 *, 0xD8) = arg1;
    M2C_FIELD(temp_r3, s8 *, 0xD9) = arg2;
}
