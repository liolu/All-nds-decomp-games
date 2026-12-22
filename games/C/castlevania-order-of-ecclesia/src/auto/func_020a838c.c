#include "m2c.h"

void func_020a838c(s32 arg0, void *arg1, void *arg2) {
    s32 temp_ip;

    temp_ip = arg0 + 0xD0;
    if ((M2C_FIELD(arg1, u16 *, 0x10) == 2) && (M2C_FIELD(arg1, u16 *, 0x124) & 0x200)) {
        return;
    }
    M2C_FIELD((temp_ip + M2C_FIELD((temp_ip + M2C_FIELD(arg2, u8 *, 0x1A)), u8 *, 0x28)), s8 *, 0x20) = 2;
}
