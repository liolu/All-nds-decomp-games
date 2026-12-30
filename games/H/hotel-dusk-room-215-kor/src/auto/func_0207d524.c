#include "m2c.h"

M2C_UNK func_0206d3ac();                            /* extern */
M2C_UNK func_0206e438();                     /* extern */
s32 func_0206e614();                         /* extern */

s32 func_0207d524(M2C_UNK arg0) {
    func_0206d3ac();
    if (func_0206e614(arg0) == 0) {
        func_0206e438(arg0);
    }
    M2C_FIELD((void *) 0x04000000, s32 *, 0)      = (s32) (M2C_FIELD((void *) 0x04000000, s32 *, 0) & ~0xE000);
    M2C_FIELD((void *) 0x04000000, s32 *, 0x1000) = (s32) (M2C_FIELD((void *) 0x04000000, s32 *, 0x1000) & ~0xE000);
    return 1;
}
