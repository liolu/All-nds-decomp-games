/* compiler: 2.0/base */
#include "m2c.h"

s32 func_020c95b4();                                /* extern */

s32 func_020c94f4(s32 arg0) {
    if (arg0 <= 0) {
        return 0;
    }
    M2C_FIELD((void *) 0x040002B0, s16 *, 0)   = 1;
    M2C_FIELD((void *) 0x040002B0, s32 *, 8)   = 0;
    M2C_FIELD((void *) 0x040002B0, s32 *, 0xC) = arg0;
    return func_020c95b4();
}
