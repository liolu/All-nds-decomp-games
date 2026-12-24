/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02006270(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x3E28) = arg1;
    if (arg1 == 0) {
        M2C_FIELD(arg0, s32 *, 0x3E2C) = 0x80;
        M2C_FIELD(arg0, s32 *, 0x3E30) = 5;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x3E2C) = 0x400;
    M2C_FIELD(arg0, s32 *, 0x3E30) = 7;
}
