#include "m2c.h"

M2C_UNK func_0202e148(); /* extern */
M2C_UNK func_ov008_021ebbb0();                /* extern */
extern M2C_UNK data_ov008_021f9e2c;
extern M2C_UNK data_ov008_021f9f20;
extern M2C_UNK data_ov008_021f9f28;

s32 func_ov008_021e8e78(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    M2C_UNK (*var_ip)(void *, void *, M2C_UNK, M2C_UNK, s32, s32, s32);

    if (arg0 == NULL) {
        func_0202e148(&data_ov008_021f9f20, &data_ov008_021f9f28, &data_ov008_021f9e2c, 0x160);
    }
    if (arg0 == NULL) {
        return 1;
    }
    if (arg7 != 0) {
        var_ip = M2C_FIELD(arg0, M2C_UNK(**)(void *, void *, M2C_UNK, M2C_UNK, s32, s32, s32), 0x28);
    } else {
        var_ip = M2C_FIELD(arg0, M2C_UNK(**)(void *, void *, M2C_UNK, M2C_UNK, s32, s32, s32), 0x2C);
    }
    if (var_ip == NULL) {
        return 1;
    }
    if ((arg6 != 0) && (arg5 != 0)) {

    } else {
        arg6 = 0;
        arg5 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + 1);
    if (arg1 != NULL) {
        M2C_FIELD(arg1, s32 *, 0x24) = (s32) (M2C_FIELD(arg1, s32 *, 0x24) + 1);
    }
    var_ip(arg0, arg1, arg2, arg3, arg4, arg5, arg6);
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) - 1);
    if (arg1 != NULL) {
        M2C_FIELD(arg1, s32 *, 0x24) = (s32) (M2C_FIELD(arg1, s32 *, 0x24) - 1);
    }
    if ((M2C_FIELD(arg0, s32 *, 0x14) != 0) && (M2C_FIELD(arg0, s32 *, 0x1C) == 0)) {
        func_ov008_021ebbb0(arg0);
        return 0;
    }
    return 1;
}
