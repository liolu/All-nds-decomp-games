#include "m2c.h"

M2C_UNK func_02044834();                /* extern */
M2C_UNK func_02054150(); /* extern */

void func_ov002_021b8804(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    func_02044834(M2C_FIELD(arg0, s32 *, 0x1C), 0);
    if (arg7 == -1) {
        arg7 = arg2;
    }
    func_02054150(M2C_FIELD(arg0, s32 *, 8), arg2, arg1, 0, arg7, arg3, arg4, arg5, arg6);
    M2C_FIELD(arg0, s32 *, 0x40) = arg1;
    M2C_FIELD(arg0, s8 *, 0x45)  = 1;
}
