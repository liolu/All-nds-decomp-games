/* compiler: dsi/1.1 -O4,s */
#include "m2c.h"

void func_020bff9c(void **arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4, s32 arg5) {
    void *temp_r0;

    temp_r0 = *arg0;
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x14), M2C_UNK(**)(void *, s32, M2C_UNK, M2C_UNK, s32, s32), 8)(temp_r0, arg5, arg1,
                                                                                                          arg2, arg3, arg4);
}
