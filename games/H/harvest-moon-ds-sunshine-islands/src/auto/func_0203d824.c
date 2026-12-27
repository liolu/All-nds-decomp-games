#include "m2c.h"

s32 func_020ad290();                /* extern */

s32 func_0203d824(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    if (func_020ad290(arg1, arg2) <= 0x4800) {
        return 1;
    }
    return 0;
}
