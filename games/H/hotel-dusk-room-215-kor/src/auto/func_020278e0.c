#include "m2c.h"

s32 func_0202792c();                                /* extern */

void func_020278e0(void *arg0, s16 arg1) {
    if (func_0202792c() != 0) {
        *M2C_FIELD(arg0, s16 **, 0x288) = arg1;
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x28C) = arg1;
}
