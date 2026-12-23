#include "m2c.h"

M2C_UNK func_0200a240();                         /* extern */
s32 func_0200a358();               /* extern */
M2C_UNK func_0200a368();           /* extern */

s32 func_ov007_020c1428(void *arg0, M2C_UNK arg1, s32 arg2) {
    if (M2C_FIELD(arg0, u8 *, 0x10) == 1) {
        func_0200a240(M2C_FIELD(arg0, s32 *, 0xC));
        func_0200a368(M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, s32 *, 8), 0);
        M2C_FIELD(arg0, u8 *, 0x10) = 0U;
    }
    if (func_0200a358(M2C_FIELD(arg0, s32 *, 0xC), arg1, arg2) == -1) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + arg2);
    return 1;
}
