/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011760();                         /* extern */
s32 func_02057a74();                   /* extern */

s32 func_02011700(s32 arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_02057a74(0, -1, arg1);
    if (temp_r0 == 0) {
        func_02011760(arg0);
    }
    return temp_r0;
}
