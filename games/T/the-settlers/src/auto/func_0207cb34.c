#include "m2c.h"

extern void *data_0209b144;

void func_0207cb34(s32 arg0, s32 arg1, u16 *arg2, u16 *arg3) {
    s32 temp_ip;

    temp_ip = (arg1 * 0x24) + M2C_FIELD(data_0209b144, s32 *, 8);
    *arg2   = M2C_FIELD(temp_ip, u16 *, 2);
    *arg3   = M2C_FIELD(temp_ip, u16 *, 4);
}
