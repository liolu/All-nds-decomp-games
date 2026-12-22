#include "m2c.h"

M2C_UNK func_0205cef8();                      /* extern */
M2C_UNK func_020640a8(); /* extern */
extern M2C_UNK data_020ff754;
extern M2C_UNK data_020ff774;
extern M2C_UNK data_020ff77c;

s32 func_0205a738(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4, s32 *arg5) {
    s32 var_r5;

    var_r5 = arg3;
    *arg5  = 0;
    if (arg0 == NULL) {
        func_020640a8(&data_020ff774, &data_020ff77c, &data_020ff754, 0x197);
    }
    if (arg0 == NULL) {
        return 1;
    }
    if (M2C_FIELD(arg0, s32(**)(void *, M2C_UNK, M2C_UNK, s32, s32), 0x30) == NULL) {
        return 1;
    }
    if ((arg4 != 0) && (var_r5 != 0)) {

    } else {
        var_r5 = 0;
        arg4   = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + 1);
    *arg5 = M2C_FIELD(arg0, s32(**)(void *, M2C_UNK, M2C_UNK, s32, s32), 0x30)(arg0, arg1, arg2, var_r5, arg4);
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) - 1);
    if ((M2C_FIELD(arg0, s32 *, 0x14) != 0) && (M2C_FIELD(arg0, s32 *, 0x1C) == 0)) {
        func_0205cef8(arg0);
        return 0;
    }
    return 1;
}
