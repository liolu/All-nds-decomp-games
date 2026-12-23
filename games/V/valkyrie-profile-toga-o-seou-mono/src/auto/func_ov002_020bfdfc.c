#include "m2c.h"

void func_ov002_020bfdfc(void *arg0, s32 arg1) {
    if (arg1 == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x4C) = arg1;
    M2C_FIELD(arg0, s8 *, 0x53)  = 0;
    M2C_FIELD(arg0, s8 *, 0x52)  = 0;
    M2C_FIELD(arg0, s8 *, 0x50)  = 0;
}
