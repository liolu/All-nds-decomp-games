/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov096_02226120();           /* extern */

void func_ov096_022260f4(void *arg0) {
    s32 var_r4;

    M2C_FIELD(arg0, s8 *, 0x7F4)  = 1;
    M2C_FIELD(arg0, s32 *, 0x208) = 0x12;
    var_r4                        = 0;
    M2C_FIELD(arg0, s32 *, 0x200) = 0;
    do {
        func_ov096_02226120(arg0, var_r4);
        var_r4 += 1;
    } while (var_r4 < 0x12);
}
