#include "m2c.h"

u16 func_020683c4(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r2;
    s32 temp_r3;
    u32 temp_ip;
    void *temp_lr;

    temp_lr = M2C_FIELD(arg0, void **, 0xC);
    temp_ip = M2C_FIELD(temp_lr, u16 *, 4);
    temp_r3 = ((temp_ip >> 3) - arg2) - 1;
    if (!((temp_r3 < (s32) (temp_ip >> 3)) && (arg1 < (s32) ((s32) ((u32) (u16) M2C_FIELD(temp_lr, u16 *, 6) >> 3))))) {
        return 0x400U;
    }
    if ((temp_r3 >= 0) && (arg1 >= 0)) {
        temp_r2 = arg1 * temp_ip;
        return *(u16 *) ((s8 *) M2C_FIELD(arg0, s32 *, 0x14) +
                         ((temp_r3 + ((s32) (temp_r2 + ((u32) (temp_r2 >> 2) >> 0x1D)) >> 3)) * 2));
    }
    return 0x400U;
}
