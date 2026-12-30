#include "m2c.h"

M2C_UNK func_020c0e60();                            /* extern */
M2C_UNK func_020c0d20();               /* extern */
M2C_UNK func_020c0cc4();                            /* extern */

void func_0202738c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x120) != 0) {
        M2C_FIELD(arg0, u8 *, 0x120) = 0U;
        return;
    }
    func_020c0cc4();
    func_020c0d20(M2C_FIELD(arg0, s32 *, 0x114), M2C_FIELD(arg0, s32 *, 0x118), M2C_FIELD(arg0, s32 *, 0x11C));
    func_020c0e60();
}
