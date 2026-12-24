/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02005630();                        /* extern */
s32 func_020b59a4();                             /* extern */

s32 func_020b60b0(void *arg0, s32 arg1) {
    s32 **temp_r0;

    if (arg1 != 0) {
        temp_r0 = M2C_FIELD(arg0, s32 ***, 4);
        if ((temp_r0 != NULL) && (**temp_r0 != 0) && (func_020b59a4() != 0) &&
            (func_02005630(func_020b59a4(**M2C_FIELD(arg0, s32 ***, 4)), arg1) != 0)) {
            return 1;
        }
    }
    return 0;
}
