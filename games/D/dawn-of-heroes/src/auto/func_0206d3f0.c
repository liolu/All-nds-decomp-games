/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02054fb0();                                /* extern */
M2C_UNK func_02054fc4();                    /* extern */
s32 func_0206d7cc();                             /* extern */

s32 func_0206d3f0(s32 arg0) {
    s32 temp_r0;

    if (arg0 == 0) {
        return 0;
    }
    temp_r0 = func_0206d7cc(func_02054fb0() + 1);
    if (temp_r0 != 0) {
        func_02054fc4(temp_r0, arg0);
    }
    return temp_r0;
}
