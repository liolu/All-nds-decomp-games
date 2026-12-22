/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0202be6c();       /* extern */

s32 func_0202c984(s32 arg0, void *arg1) {
    s32 sp0;

    M2C_FIELD(arg1, s32 *, 8) = (s32) M2C_FIELD(arg1, s32 *, 0xC);
    func_0202be6c(arg1 + 8, &sp0, arg1 + 0x38);
    M2C_FIELD(arg1, s16 *, 0x3C) = (s16) sp0;
    M2C_FIELD(arg1, s16 *, 0x28) = 1;
    return M2C_FIELD(arg1, s32 *, 0x38);
}
