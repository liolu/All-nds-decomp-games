#include "m2c.h"

void func_0205ca58(void *arg0, s32 arg1) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x664);
    if ((temp_r2 == 4) && (arg1 == 1)) {
        M2C_FIELD(arg0, s32 *, 0x668) = temp_r2;
        M2C_FIELD(arg0, s32 *, 0x664) = arg1;
    }
    M2C_FIELD(arg0, s32 *, 0x668) = (s32) M2C_FIELD(arg0, s32 *, 0x664);
    M2C_FIELD(arg0, s32 *, 0x664) = arg1;
}
