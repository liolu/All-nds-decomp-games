#include "m2c.h"

M2C_UNK func_0202e148(); /* extern */
M2C_UNK func_ov008_021ebbb0();                /* extern */
extern M2C_UNK data_ov008_021f9f00;
extern M2C_UNK data_ov008_021f9f20;
extern M2C_UNK data_ov008_021f9f28;

s32 func_ov008_021e8f9c(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4, s32 *arg5) {
    s32 var_r5;

    var_r5 = arg3;
    *arg5  = 0;
    if (arg0 == NULL) {
        func_0202e148(&data_ov008_021f9f20, &data_ov008_021f9f28, &data_ov008_021f9f00, 0x197);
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
        func_ov008_021ebbb0(arg0);
        return 0;
    }
    return 1;
}
