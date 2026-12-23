/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020cdc34();                            /* extern */
s32 func_020cef68();                                /* extern */
M2C_UNK func_020cef7c();                         /* extern */

void func_020cdff0(void) {
    s32 temp_r4;

    temp_r4 = func_020cef68();
    func_020cdc34();
    func_020cef7c(temp_r4);
}
