/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020cef68();                                /* extern */
M2C_UNK func_020cef7c();                         /* extern */
void *func_020d19b4();                              /* extern */
s32 func_020d19c0();                                /* extern */

s32 func_020d1d44(s32 arg0) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = func_020cef68();
    temp_r0 = func_020d19c0();
    if (temp_r0 != 0) {
        func_020cef7c(temp_r4);
        return temp_r0;
    }
    M2C_FIELD(func_020d19b4(), s32 *, 0xC8) = arg0;
    func_020cef7c(temp_r4);
    return 0;
}
