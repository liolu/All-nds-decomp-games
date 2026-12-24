#include "m2c.h"

M2C_UNK func_0206c514();                            /* extern */
M2C_UNK func_0206d5a0();                     /* extern */
s32 func_0206d77c();                         /* extern */

s32 func_0207c450(M2C_UNK arg0) {
    func_0206c514();
    if (func_0206d77c(arg0) == 0) {
        func_0206d5a0(arg0);
    }
    M2C_FIELD((void *) 0x04000000, s32 *, 0)      = (s32) (M2C_FIELD((void *) 0x04000000, s32 *, 0) & ~0xE000);
    M2C_FIELD((void *) 0x04000000, s32 *, 0x1000) = (s32) (M2C_FIELD((void *) 0x04000000, s32 *, 0x1000) & ~0xE000);
    return 1;
}
