/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020748f4(s32 arg0, void *arg1, void *arg2) {
    if ((0xE & M2C_FIELD(arg1, u8 *, 0x59)) == 0xE) {
        M2C_FIELD(arg2, s8 *, 0xAC) = 1;
        M2C_FIELD(arg2, s8 *, 0xAB) = 1;
        return;
    }
    M2C_FIELD(arg2, s8 *, 0xAC) = 1;
    M2C_FIELD(arg2, s8 *, 0xAB) = 2;
}
