/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020c6b3c(s32, s32);                    /* extern */
M2C_UNK func_020c6e74(void *, M2C_UNK, s32);        /* extern */

s32 func_020bf228(s32 *arg0, s32 *arg1, void *arg2, s32 arg3, void *arg4, s8 *arg5, s32 *arg6) {
    s32 temp_r3;

    temp_r3 = M2C_FIELD(arg4, s32 *, 0x10);
    if ((temp_r3 & 2) && (temp_r3 & 1) && !(M2C_FIELD(arg2, s32 *, 0x64) & 0x400000)) {
        func_020c6b3c(*arg0, *arg1);
        func_020c6e74(arg2, 0xD, *arg1);
        M2C_FIELD(arg2, s16 *, 0xA0) = 0x1F;
        *arg5                        = 0;
        *arg6                        = 1;
        return 1;
    }
    return 0;
}
