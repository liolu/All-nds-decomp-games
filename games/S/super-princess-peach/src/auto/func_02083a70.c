/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02091f70(s32, s16);                        /* extern */
M2C_UNK func_02093b5c(void *, s32);                 /* extern */
M2C_UNK func_02093b78(void *, s32, s32);            /* extern */

void func_02083a70(void *arg0, s16 arg1) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x4C);
    func_02093b78(arg0 + 0x38, func_02091f70(M2C_FIELD(arg0, s32 *, 0x34), 0), M2C_FIELD(arg0, s32 *, 0x2C));
    func_02093b5c(arg0 + 0x38, func_02091f70(M2C_FIELD(arg0, s32 *, 0x34), arg1));
    M2C_FIELD(arg0, s16 *, 0x8C) = arg1;
    if (temp_r4 != 0) {
        M2C_FIELD(arg0, s32 *, 0x4C) = temp_r4;
    }
}
