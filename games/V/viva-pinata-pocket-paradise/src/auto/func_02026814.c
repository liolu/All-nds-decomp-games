/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020709e4();                             /* extern */
M2C_UNK func_02070b20(); /* extern */
M2C_UNK func_02070c48();                 /* extern */

s32 func_02026814(void *arg0, s32 arg1) {
    s32 var_r4;

    if (arg1 != 0) {
        var_r4 = 0xFFFFF000;
    } else {
        var_r4 = 0x1000;
    }
    if (func_020709e4(arg0 + 0x1AC) == 0) {
        func_02070b20(arg0 + 0x1AC, M2C_FIELD(M2C_FIELD(arg0, void **, 0x234), s16 *, 6), 0, 0, 2, var_r4);
    } else {
        func_02070c48(arg0 + 0x1AC, var_r4);
    }
    return 1;
}
