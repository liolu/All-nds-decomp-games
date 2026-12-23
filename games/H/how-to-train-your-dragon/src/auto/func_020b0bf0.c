/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02021918();                    /* extern */
M2C_UNK func_0202418c();                         /* extern */

void func_020b0bf0(void *arg0, u8 arg1) {
    s32 var_r1;

    if (M2C_FIELD(arg0, u8 *, 0x1C) != arg1) {
        M2C_FIELD(arg0, u8 *, 0x1C) = arg1;
        func_0202418c(M2C_FIELD(arg0, s32 *, 0x18));
        if (arg1 == 0) {
            var_r1 = 1;
        } else {
            var_r1 = 0;
        }
        func_02021918(M2C_FIELD(arg0, s32 *, 0x14), var_r1);
    }
}
