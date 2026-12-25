#include "m2c.h"

void func_02028564(void *arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4) {
    s32 temp_r4;
    u8 *temp_lr;
    u8 *temp_ip;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x2D0);
    if (temp_r4 < (s32) M2C_FIELD(arg0, s32 *, 0x2D4)) {
        temp_lr                            = (u8 *) M2C_FIELD(arg0, s32 *, 0x2CC);
        *(s16 *) (temp_lr + (temp_r4 * 8)) = arg1;
        temp_ip                            = temp_lr + (temp_r4 * 8);
        M2C_FIELD(temp_ip, s16 *, 2)       = arg2;
        M2C_FIELD(temp_ip, s16 *, 4)       = arg3;
        M2C_FIELD(temp_ip, s16 *, 6)       = arg4;
        M2C_FIELD(arg0, s32 *, 0x2D0)      = (s32) (M2C_FIELD(arg0, s32 *, 0x2D0) + 1);
    }
    M2C_FIELD(arg0, s16 *, 0x2D8) = 1;
}
