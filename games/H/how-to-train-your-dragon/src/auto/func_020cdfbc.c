/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020cdc34();                            /* extern */
s32 func_020cef68();                                /* extern */
M2C_UNK func_020cef7c();                         /* extern */

void func_020cdfbc(void *arg0) {
    s32 temp_r4;

    temp_r4                      = func_020cef68();
    M2C_FIELD(arg0, s32 *, 0x64) = 1;
    func_020cdc34();
    func_020cef7c(temp_r4);
}
