/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0211f53c();                      /* extern */
M2C_UNK func_02143468(); /* extern */
extern M2C_UNK data_0216f260;
extern M2C_UNK data_0216f2a4;
extern M2C_UNK data_0216f2b4;

s32 func_0211d424(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    if ((arg0 == NULL) || (arg1 == NULL)) {
        func_02143468(&data_0216f2b4, &data_0216f2a4, &data_0216f260, 0x3D);
    }
    if ((arg0 == NULL) || (arg1 == NULL)) {
        return 1;
    }
    if (M2C_FIELD(arg0, M2C_UNK (**)(void *, void *, s32, s32, s32, s32, s32), 0x20) == NULL) {
        return 1;
    }
    if ((arg6 == 0) || (arg5 == 0)) {
        arg5 = 0;
        arg6 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + 1);
    M2C_FIELD(arg1, s32 *, 0x24) = (s32) (M2C_FIELD(arg1, s32 *, 0x24) + 1);
    M2C_FIELD(arg0, M2C_UNK (**)(void *, void *, s32, s32, s32, s32, s32), 0x20)(arg0, arg1, arg2, arg3, arg4, arg5, arg6);
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) - 1);
    M2C_FIELD(arg1, s32 *, 0x24) = (s32) (M2C_FIELD(arg1, s32 *, 0x24) - 1);
    if ((M2C_FIELD(arg0, s32 *, 0x14) != 0) && (M2C_FIELD(arg0, s32 *, 0x1C) == 0)) {
        func_0211f53c(arg0);
        return 0;
    }
    return 1;
}
