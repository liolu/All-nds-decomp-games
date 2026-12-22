#include "m2c.h"

void func_02055a70(s32 arg0, s32 arg1, s8 *arg2, s8 *arg3, s8 *arg4) {
    void *temp_ip;

    temp_ip = arg0 + (arg1 * 3);
    *arg2   = M2C_FIELD(temp_ip, s8 *, 0xAF);
    *arg3   = M2C_FIELD(temp_ip, s8 *, 0xB0);
    *arg4   = M2C_FIELD(temp_ip, s8 *, 0xB1);
}
