/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02082ec4();                      /* extern */
s32 func_02094058();            /* extern */

s32 func_02082ee4(M2C_UNK arg0, void *arg1) {
    s32 temp_r0;
    s32 var_r2;

    if ((arg1 == NULL) || (1 & M2C_FIELD(arg1, s8 *, 0xD))) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    temp_r0 = func_02094058(arg0, arg1, var_r2);
    if (temp_r0 == 0) {
        func_02082ec4(arg1);
    }
    if (temp_r0 != 0) {
        return 0;
    }
    return -0x2A;
}
