#include "m2c.h"

M2C_UNK func_02054150(); /* extern */
M2C_UNK func_ov002_021c65e0();       /* extern */

void func_ov002_021c648c(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    func_ov002_021c65e0(arg0, 0);
    if (arg7 == -1) {
        arg7 = arg2;
    }
    func_02054150(M2C_FIELD(arg0, s32 *, 4), arg2, arg1, 0, arg7, arg3, arg4, arg5, arg6);
    M2C_FIELD(arg0, s32 *, 0x3C) = arg1;
    M2C_FIELD(arg0, s8 *, 0x43)  = 1;
}
