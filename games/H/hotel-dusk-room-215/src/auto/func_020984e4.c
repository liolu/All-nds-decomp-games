#include "m2c.h"

void func_020984e4(s32 arg0, s32 arg1) {
    if ((arg1 < 0) || (arg1 >= 0x80)) {
        return;
    }
    M2C_FIELD((arg0 + (arg1 * 4)), s8 *, 0x880) = 0;
}
