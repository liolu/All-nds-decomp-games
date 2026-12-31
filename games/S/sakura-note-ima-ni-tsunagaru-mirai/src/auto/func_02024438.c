#include "m2c.h"

s32 func_020246f0();
s32 func_02024438(void *arg0, s32 arg1, s8 arg2) {
    if (((arg1 < 0) || (arg1 >= (s32) M2C_FIELD(arg0, s32 *, 4))) && (func_020246f0(arg0, arg1 + 1) == 0)) {
        return 0;
    }
    *(s8 *) ((s8 *) M2C_FIELD(arg0, s32 *, 0) + arg1) = arg2;
    return 1;
}
