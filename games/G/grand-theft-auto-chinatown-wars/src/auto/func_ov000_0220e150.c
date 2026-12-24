/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b38f4();
extern M2C_UNK data_021ebff0;

void func_ov000_0220e150(void *arg0) {
    s32 var_r4;

    var_r4 = 0;
    do {
        if (func_020b38f4((s32) &data_021ebff0, var_r4) != 0) {
            M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x768) * 4)), s32 *, 0x758) =
                func_020b38f4((s32) &data_021ebff0, var_r4);
            M2C_FIELD(arg0, s32 *, 0x768) += 1;
        }
        var_r4 += 1;
    } while (var_r4 < 4);
}
