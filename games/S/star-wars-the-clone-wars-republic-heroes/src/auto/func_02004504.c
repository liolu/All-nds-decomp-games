/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_02004504(void *arg0, s32 arg1, s32 arg2) {
    if (arg1 == 7) {
        M2C_FIELD(arg0, s32 *, 0x60) = 0;
        M2C_FIELD(arg0, s8 *, 0x68)  = 1;
        M2C_FIELD(arg0, s32 *, 0x64) = 0;
        return;
    }
    if (arg2 >= (s32) M2C_FIELD(arg0, s32 *, 0x64)) {
        M2C_FIELD(arg0, s32 *, 0x60) = arg1;
        M2C_FIELD(arg0, s8 *, 0x68)  = 1;
        M2C_FIELD(arg0, s32 *, 0x64) = arg2;
    }
}
