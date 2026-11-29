/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0201361c(s32, s32, M2C_UNK);             /* extern */
M2C_UNK func_020134f4(s32);                          /* extern */
s32 func_0201360c(s32, M2C_UNK, s32);               /* extern */

s32 func_ov110_020e26b8(void *arg0, M2C_UNK arg1, s32 arg2) {
    if (M2C_FIELD(arg0, u8 *, 0x10) == 1) {
        func_020134f4(M2C_FIELD(arg0, s32 *, 0xC));
        func_0201361c(M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, s32 *, 8), 0);
        M2C_FIELD(arg0, u8 *, 0x10) = 0U;
    }
    if (func_0201360c(M2C_FIELD(arg0, s32 *, 0xC), arg1, arg2) == -1) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + arg2);
    return 1;
}
