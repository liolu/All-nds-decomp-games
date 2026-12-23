/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020cef68();                                /* extern */
M2C_UNK func_020cef7c();                         /* extern */
M2C_UNK func_020d0090();                         /* extern */

void func_020cff74(s32 arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = func_020cef68();
    func_020d0090(arg1);
    func_020cef7c(temp_r4);
}
