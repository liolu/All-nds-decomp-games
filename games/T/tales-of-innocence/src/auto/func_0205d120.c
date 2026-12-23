/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0205d138();                                /* extern */
M2C_UNK func_0205dc30();                    /* extern */

void func_0205d120(s32 *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_0205d138();
    *arg0   = temp_r0;
    if (temp_r0 != 0) {
        func_0205dc30(temp_r0, arg1);
    }
}
