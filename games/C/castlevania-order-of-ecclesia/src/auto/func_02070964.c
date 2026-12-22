#include "m2c.h"

s32 func_0206c070();                                /* extern */

s32 func_02070964(void *arg0) {
    if (func_0206c070() != 0) {
        M2C_FIELD(arg0, s32 *, 0x3C) = -0x4000;
        if (M2C_FIELD(arg0, s32 *, 0x74) & 0x80) {
            M2C_FIELD(arg0, s32 *, 0x3C) = (s32) (0 - M2C_FIELD(arg0, s32 *, 0x3C));
        }
        return 1;
    }
    return 0;
}
