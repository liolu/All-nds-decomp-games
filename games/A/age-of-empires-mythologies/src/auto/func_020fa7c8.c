/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020fc8e0();                      /* extern */
M2C_UNK func_02121af0(); /* extern */
extern M2C_UNK data_021517b0;
extern M2C_UNK data_021517f4;
extern M2C_UNK data_02151804;

s32 func_020fa7c8(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    if ((arg0 == NULL) || (arg1 == NULL)) {
        func_02121af0(&data_02151804, &data_021517f4, &data_021517b0, 0x3D);
    }
    if ((arg0 == NULL) || (arg1 == NULL)) {
        return 1;
    }
    if (M2C_FIELD(arg0, M2C_UNK(**)(void *, void *, s32, s32, s32, s32, s32), 0x20) == NULL) {
        return 1;
    }
    if ((arg6 == 0) || (arg5 == 0)) {
        arg5 = 0;
        arg6 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + 1);
    M2C_FIELD(arg1, s32 *, 0x24) = (s32) (M2C_FIELD(arg1, s32 *, 0x24) + 1);
    M2C_FIELD(arg0, M2C_UNK(**)(void *, void *, s32, s32, s32, s32, s32), 0x20)(arg0, arg1, arg2, arg3, arg4, arg5, arg6);
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) - 1);
    M2C_FIELD(arg1, s32 *, 0x24) = (s32) (M2C_FIELD(arg1, s32 *, 0x24) - 1);
    if ((M2C_FIELD(arg0, s32 *, 0x14) != 0) && (M2C_FIELD(arg0, s32 *, 0x1C) == 0)) {
        func_020fc8e0(arg0);
        return 0;
    }
    return 1;
}
