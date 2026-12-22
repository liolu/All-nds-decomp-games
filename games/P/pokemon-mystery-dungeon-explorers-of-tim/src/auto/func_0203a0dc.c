#include "m2c.h"

M2C_UNK func_02003124();             /* extern */
M2C_UNK func_0203a40c(); /* extern */
extern void *data_020a85e8;

void func_0203a0dc(M2C_UNK arg0, M2C_UNK arg1, s32 arg2, s32 arg3, s32 arg4, u16 arg5, s32 arg6) {
    void *temp_r4;

    temp_r4 = data_020a85e8;
    func_02003124(temp_r4, 0x2C);
    func_0203a40c(temp_r4 + 0x10, arg0, arg1, arg2, arg3, arg4, (s32) arg5, arg6);
    M2C_FIELD(temp_r4, s32 *, 0x14) = 1;
    M2C_FIELD(temp_r4, s32 *, 0x24) = arg2;
    M2C_FIELD(temp_r4, s32 *, 0x28) = 0;
}
