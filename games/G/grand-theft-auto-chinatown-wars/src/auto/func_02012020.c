/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02012020(s32 arg0, s32 arg1, s8 arg2) {
    if (arg1 != -1) {
        M2C_FIELD((arg0 + (0xB8 * arg1)), s8 *, 0x2E) = arg2;
    }
}
