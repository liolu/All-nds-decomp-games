/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov086_022239bc();                      /* extern */

void func_ov086_02223b00(void *arg0, s32 arg1) {
    s32 var_r2;

    if (M2C_FIELD(arg0, s32 *, 0x6C) == 1) {
        var_r2 = -1;
    } else {
        var_r2 = 1;
    }
    M2C_FIELD(arg0, s32 *, 0x6C) = var_r2;
    if (arg1 != 0) {
        func_ov086_022239bc();
    }
}
