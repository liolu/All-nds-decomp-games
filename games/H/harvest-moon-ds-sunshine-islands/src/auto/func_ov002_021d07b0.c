#include "m2c.h"

M2C_UNK func_02044834();                /* extern */
M2C_UNK func_02054150(); /* extern */

void func_ov002_021d07b0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    func_02044834(M2C_FIELD(arg0, s32 *, 0x1C), 0);
    if (arg6 == -1) {
        arg6 = arg2;
    }
    func_02054150(M2C_FIELD(arg0, s32 *, 8), arg2, arg1, 0, arg6, arg3, arg4, arg5, -1);
    M2C_FIELD(arg0, s32 *, 0x60) = arg1;
    M2C_FIELD(arg0, s8 *, 0x64)  = 1;
}
