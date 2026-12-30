#include "m2c.h"

M2C_UNK func_0206d72c();                            /* extern */
M2C_UNK func_0206e7b8();                     /* extern */
s32 func_0206e994();                         /* extern */

s32 func_0207db48(M2C_UNK arg0) {
    func_0206d72c();
    if (func_0206e994(arg0) == 0) {
        func_0206e7b8(arg0);
    }
    M2C_FIELD((void *) 0x04000000, s32 *, 0)      = (s32) (M2C_FIELD((void *) 0x04000000, s32 *, 0) & ~0xE000);
    M2C_FIELD((void *) 0x04000000, s32 *, 0x1000) = (s32) (M2C_FIELD((void *) 0x04000000, s32 *, 0x1000) & ~0xE000);
    return 1;
}
