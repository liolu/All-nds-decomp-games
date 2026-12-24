#include "m2c.h"

void func_02053054(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_ip;

    temp_ip = (arg1 * 0x370) + M2C_FIELD(arg0, s32 *, 4);
    if (M2C_FIELD(temp_ip, u8 *, 0x36C) == 0) {
        return;
    }
    if (M2C_FIELD(temp_ip, s32 *, 8) == 0) {
        M2C_FIELD(temp_ip, s32 *, 0x224) = arg3;
        M2C_FIELD(temp_ip, s32 *, 0x31C) = arg2;
    }
}
