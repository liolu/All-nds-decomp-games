/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

u32 func_0200bb00();                                /* extern */
M2C_UNK func_0202eec8();        /* extern */
extern M2C_UNK data_020af5d4;
extern M2C_UNK data_020b0aa8;

s32 func_0200bd24(void *arg0, u32 arg1) {
    s32 var_r0;

    if (arg1 < func_0200bb00()) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        func_0202eec8(&data_020af5d4, &data_020b0aa8);
    }
    return M2C_FIELD(arg0, s32 *, 4) + (6 * arg1);
}
