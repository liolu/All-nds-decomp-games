/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020ace88();
s32 func_ov096_022210d8(s32 arg0, s32 arg1) {
    s32 var_r4;
    s32 var_r5;

    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x14) > 0) {
        var_r5 = arg0;
        do {
            func_020ace88(arg1, *(M2C_UNK *) var_r5);
            var_r4 += 1;
            var_r5 += 4;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0x14));
    }
    return M2C_FIELD(arg0, s32 *, 0x14);
}
