/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020a6c70(void *, M2C_UNK);             /* extern */
void *func_020a6d34();                              /* extern */
M2C_UNK func_020b5f90(M2C_UNK, M2C_UNK, void *, M2C_UNK, s32, s32, s32); /* extern */

s32 func_020a6e2c(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    void *temp_r0;

    temp_r0 = func_020a6d34();
    func_020b5f90(arg1, arg2, temp_r0, 0x20, arg4, arg5, arg6);
    func_020a6c70(temp_r0, 0);
    M2C_FIELD(temp_r0, s32 *, 0x8C) = arg3;
    return M2C_FIELD(temp_r0, s32 *, 0x90);
}
