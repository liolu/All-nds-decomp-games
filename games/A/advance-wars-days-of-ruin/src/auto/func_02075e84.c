#include "m2c.h"

void func_02075e84(void *arg0, s16 arg1) {
    s32 temp_ip;

    if ((M2C_FIELD(arg0, u8 *, 0x2050) != 0) && (M2C_FIELD(arg0, u8 *, 0x2052) != 1)) {
        temp_ip                        = (M2C_FIELD(arg0, s32 *, 0x2554) * 0x14) + (s32) (arg0 + 0x2054);
        M2C_FIELD(temp_ip, s8 *, 0xF)  = 2;
        M2C_FIELD(temp_ip, s16 *, 0xC) = arg1;
        M2C_FIELD(arg0, s32 *, 0x2554) = (s32) (M2C_FIELD(arg0, s32 *, 0x2554) + 1);
    }
}
