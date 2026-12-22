#include "m2c.h"

void func_02013bd8(s32 arg0, s32 arg1) {
    if (arg1 != 0xB) {
        M2C_FIELD((arg0 + arg1), s8 *, 0x28) = 1;
    }
}
