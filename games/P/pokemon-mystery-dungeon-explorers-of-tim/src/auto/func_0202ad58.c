#include "m2c.h"

s32 func_0202ad58(void *arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    M2C_UNK (*temp_r3)(s32, M2C_UNK, M2C_UNK);
    M2C_UNK (*temp_r3_2)(s32, M2C_UNK, M2C_UNK);
    s32 var_r0;

    var_r0 = 0;
    if (arg1 & 0x2000) {
        if ((M2C_FIELD(arg0, s32 *, 0x10) & 0x40) &&
            (temp_r3 = M2C_FIELD(arg0, M2C_UNK(**)(s32, M2C_UNK, M2C_UNK), 0x78), (temp_r3 != NULL))) {
            temp_r3(M2C_FIELD(arg0, s32 *, 0x7C), arg2, arg3);
            var_r0 = 1;
        }
    }
    if (!(arg1 & 0x1000)) {
        return var_r0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x10) & 0x80) {
        temp_r3_2 = M2C_FIELD(arg0, M2C_UNK(**)(s32, M2C_UNK, M2C_UNK), 0x80);
        if (temp_r3_2 != NULL) {
            temp_r3_2(M2C_FIELD(arg0, s32 *, 0x84), arg2, arg3);
            return 1;
        }
    }
    return var_r0;
}
