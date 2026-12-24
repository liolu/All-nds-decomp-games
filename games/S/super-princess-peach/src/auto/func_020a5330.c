/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void *func_0206ad6c(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

s32 func_020a5330(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(func_0206ad6c(arg0 + 0xD2CC, arg1, arg2, 1), s32 *, 8);
    if ((temp_r0 >= 0x19) && (temp_r0 <= 0x20)) {
        return 1;
    }
    return 0;
}
