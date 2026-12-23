/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02070908();                            /* extern */
M2C_UNK func_02075f4c();          /* extern */
s32 func_02084a74();                             /* extern */

s32 func_02070f84(s32 arg0) {
    s32 temp_r0;

    func_02070908();
    temp_r0 = func_02084a74(arg0 + 0x14);
    if (temp_r0 != 0) {
        func_02075f4c(temp_r0, 0, 0, 0);
    }
    return 1;
}
