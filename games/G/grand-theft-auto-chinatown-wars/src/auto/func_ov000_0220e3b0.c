/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b2c7c();         /* extern */
extern M2C_UNK data_021ebff0;

void func_ov000_0220e3b0(void *arg0) {
    s32 var_r4;

    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x1C) > 0) {
        do {
            func_020b2c7c(&data_021ebff0, var_r4, 0);
            var_r4 += 1;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0x1C));
    }
}
