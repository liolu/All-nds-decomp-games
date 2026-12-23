/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void **func_020178f0(M2C_UNK arg0, void **arg1) {
    void **var_r1;
    void *temp_r3;

    var_r1  = arg1;
    temp_r3 = *var_r1;
    if (M2C_FIELD(temp_r3, s32 *, 0x10) != 0) {
        var_r1 = func_020178f0(arg0, temp_r3 + 0x10);
    }
    return var_r1;
}
