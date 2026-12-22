#include "m2c.h"

extern M2C_UNK data_021c1518;

s32 func_02076eb8(void *arg0) {
    s32 temp_r0;
    s8 var_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x74);
    if (temp_r0 != -1) {
        return temp_r0;
    }
    var_r0 = M2C_FIELD(&data_021c1518, s8 *, 0x90);
    if (var_r0 == 4) {
        var_r0 = 2;
    }
    if ((s32) var_r0 < 0) {
        var_r0 = 0;
    }
    return (s32) var_r0;
}
