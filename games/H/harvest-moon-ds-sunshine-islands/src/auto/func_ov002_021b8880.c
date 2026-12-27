#include "m2c.h"

M2C_UNK func_02044834();                /* extern */
M2C_UNK func_02054048(); /* extern */

void func_ov002_021b8880(void *arg0, M2C_UNK arg1, s32 arg2, M2C_UNK arg3, s32 arg4, s32 arg5, s32 arg6) {
    func_02044834(M2C_FIELD(arg0, s32 *, 0x1C), 0);
    func_02054048(M2C_FIELD(arg0, s32 *, 8), arg1, arg2, arg3, arg4, arg5, arg6, -1);
    M2C_FIELD(arg0, s32 *, 0x40) = arg2;
    M2C_FIELD(arg0, s8 *, 0x45)  = 1;
}
