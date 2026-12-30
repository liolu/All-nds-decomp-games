#include "m2c.h"

void func_02028384();
void func_0204d8ec();
extern M2C_UNK data_020ffd7c;

s32 func_ov037_021fe018(void *arg0) {
    s16 temp_r2;
    s32 var_r4;

    temp_r2 = M2C_FIELD(arg0, s16 *, 0x2CE);
    var_r4  = 0;
    if (temp_r2 != 0) {
        func_02028384(M2C_FIELD(arg0, s32 *, 0x2C8), 0x28, (s32) temp_r2);
        var_r4                        = 1;
        M2C_FIELD(arg0, s16 *, 0x2D0) = 1;
        func_0204d8ec((s32) &data_020ffd7c, 1);
    }
    M2C_FIELD(arg0, s16 *, 0x2CE) = 0;
    return var_r4;
}
