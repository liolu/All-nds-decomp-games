#include "m2c.h"

void func_02029340();
void func_0204e0d4();
extern M2C_UNK data_02102d5c;

s32 func_ov037_022014e0(void *arg0) {
    s16 temp_r2;
    s32 var_r4;

    temp_r2 = M2C_FIELD(arg0, s16 *, 0x2CE);
    var_r4  = 0;
    if (temp_r2 != 0) {
        func_02029340(M2C_FIELD(arg0, s32 *, 0x2C8), 0x28, (s32) temp_r2);
        var_r4                        = 1;
        M2C_FIELD(arg0, s16 *, 0x2D0) = 1;
        func_0204e0d4((s32) &data_02102d5c, 1);
    }
    M2C_FIELD(arg0, s16 *, 0x2CE) = 0;
    return var_r4;
}
