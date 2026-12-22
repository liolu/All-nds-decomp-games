#include "m2c.h"

s32 func_020cc7f8();                                /* extern */

s32 func_020930bc(void *arg0) {
    if (func_020cc7f8() == 0) {
        M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + 0x10);
    }
    return 0;
}
