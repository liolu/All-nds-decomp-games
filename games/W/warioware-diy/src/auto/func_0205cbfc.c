#include "m2c.h"

s32 func_020a67b8();           /* extern */
extern M2C_UNK data_020c47d4;

s32 func_0205cbfc(s32 arg0) {
    s32 sp0;

    if (func_020a67b8(arg0 + 0x138, &data_020c47d4, &sp0) != 1) {
        return -1;
    }
    return sp0;
}
