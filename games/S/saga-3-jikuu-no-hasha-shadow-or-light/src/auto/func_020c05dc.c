/* compiler: dsi/1.1 -O4,s -thumb */
#include "m2c.h"

void func_020c05dc(void *arg0, s32 arg1, s8 arg2) {
    if ((arg1 >= 0) && (arg1 < 0x30) && (arg1 < (s32) M2C_FIELD(arg0, s32 *, 0x214))) {
        M2C_FIELD((arg0 + (0xC * arg1)), s8 *, 0x222) = arg2;
    }
}
