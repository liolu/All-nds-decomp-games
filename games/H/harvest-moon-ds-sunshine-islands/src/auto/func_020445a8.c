#include "m2c.h"

s32 func_02037518();                                /* extern */
M2C_UNK func_020445f4();                      /* extern */
M2C_UNK func_020447bc();                      /* extern */

s32 func_020445a8(void *arg0) {
    if (func_02037518() == 0) {
        func_020445f4(arg0);
        M2C_FIELD(arg0, u8 *, 0x11) = 1U;
    } else if (M2C_FIELD(arg0, u8 *, 0x11) != 0) {
        M2C_FIELD(arg0, u8 *, 0x11) = 0U;
        func_020447bc(arg0);
    }
    return 1;
}
