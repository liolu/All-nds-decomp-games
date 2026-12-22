#include "m2c.h"

s32 func_020273a8(void *arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 (**temp_r1)(void *, M2C_UNK, M2C_UNK);
    s32 (*var_ip)(void *, M2C_UNK, M2C_UNK);

    if ((M2C_FIELD(arg0, s32 *, 0x10) == 0) || (arg1 > (s32) M2C_FIELD(arg0, s32 *, 0x14))) {
        return 0;
    }
    temp_r1 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x18) + (arg1 * 8)), s32(***)(void *, M2C_UNK, M2C_UNK), 4);
    if (temp_r1 == NULL) {
        var_ip = NULL;
    } else {
        var_ip = *temp_r1;
    }
    if (var_ip == NULL) {
        return 0;
    }
    return var_ip(arg0, arg2, arg3);
}
