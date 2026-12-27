/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020c01bc();                                /* extern */
M2C_UNK func_020f48c4();       /* extern */

void func_020f4ca4(void *arg0) {
    s32 temp_r0;

    if ((s32) M2C_FIELD(arg0, s32 *, 4) >= 0xA) {
        return;
    }
    temp_r0 = func_020c01bc();
    if (temp_r0 == 0) {
        return;
    }
    func_020f48c4(arg0 + 0x118, M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0xC), temp_r0);
    M2C_FIELD(arg0, s8 *, 0x114) = 1;
}
