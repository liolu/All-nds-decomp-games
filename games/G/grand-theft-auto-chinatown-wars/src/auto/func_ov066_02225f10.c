/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020ad640();                    /* extern */
M2C_UNK func_020ad658();                    /* extern */
M2C_UNK func_020b7b9c();                    /* extern */
s32 func_ov066_02224320();                          /* extern */

void func_ov066_02225f10(s32 arg0, s32 arg1) {
    if (func_ov066_02224320() != 0) {
        func_020a7004(arg0 + 0x1C, arg1, arg1, arg1, arg1, arg1, arg1, arg1, arg1, 0);
        func_020b7b9c(arg0 + 0x1C, arg1);
        if (arg1 != 0) {
            func_020ad658(arg0 + 0x1C, 8);
            return;
        }
        func_020ad640(arg0 + 0x1C, 8);
    }
}
