#include "m2c.h"

s32 func_02009838();
s32 func_02009828();
extern M2C_UNK data_02242930;
extern M2C_UNK data_022429b8;

s32 func_02080298(s32 arg0) {
    s32 sp4[8];
    s32 sp0;
    s32 var_r0;
    s32 var_r0_2;

    if (M2C_FIELD(&data_02242930, s32 *, 0x94) & 0x10) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 1) {
        if (M2C_FIELD(&data_02242930, s32 *, 0xC) & 0x10) {
            var_r0_2 = 1;
        } else {
            var_r0_2 = 0;
        }
        if (var_r0_2 == 1) {
            func_02009838(&data_022429b8, (arg0 * (M2C_FIELD(&data_02242930, s32 *, 0x114) + 4)) + 8, 0);
            func_02009828(&data_022429b8, &sp0, 4);
            if (M2C_FIELD(&data_02242930, s32 *, 0x114) != 0) {
                func_02009828(&data_022429b8, sp4, M2C_FIELD(&data_02242930, s32 *, 0x114));
            }
            func_02009838(&data_02242930, sp0, 0);
        }
    }
    return 0;
}
