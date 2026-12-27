#include "m2c.h"

void func_ov008_021cba4c(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4, s32 arg5, void *arg6) {
    M2C_UNK (*temp_lr)(M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32);

    temp_lr = M2C_FIELD(arg6, M2C_UNK(**)(M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32), 8);
    if (temp_lr == NULL) {
        return;
    }
    temp_lr(arg1, arg2, arg3, arg4, arg5, M2C_FIELD(arg6, s32 *, 0));
}
