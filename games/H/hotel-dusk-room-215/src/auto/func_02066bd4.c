#include "m2c.h"

M2C_UNK func_020c334c();                            /* extern */

s32 func_02066bd4(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x100) == 0) {
        func_020c334c();
    }
    return (arg1 * 0x1800) + (M2C_FIELD(arg0, s32 *, 0x100) + 0x3600);
}
