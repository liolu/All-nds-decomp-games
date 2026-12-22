#include "m2c.h"

s16 func_020168a0(void *arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    s16 temp_r4;
    void *temp_ip;

    temp_r4 = M2C_FIELD(arg0, s16 *, 0xC);
    if ((s32) temp_r4 >= 0x80) {
        return -1;
    }
    temp_ip                         = M2C_FIELD(arg0, s32 *, 0) + (temp_r4 * 0x1C);
    M2C_FIELD(temp_ip, s32 *, 4)    = arg3;
    M2C_FIELD(temp_ip, s32 *, 8)    = arg1;
    M2C_FIELD(temp_ip, s32 *, 0xC)  = arg2;
    M2C_FIELD(temp_ip, s32 *, 0x10) = (s32) arg4;
    M2C_FIELD(temp_ip, s8 *, 0x14)  = 0;
    M2C_FIELD(arg0, s16 *, 0xC)     = (s16) (M2C_FIELD(arg0, s16 *, 0xC) + 1);
    return M2C_FIELD(arg0, s16 *, 0xC);
}
