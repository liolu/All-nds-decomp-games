/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b59a4();
s32 func_020b5c64(s32 arg0) {
    s32 temp_r1;

    temp_r1 = *(M2C_UNK *) arg0;
    if ((temp_r1 != (arg0 - 8)) && (temp_r1 != 0)) {
        return func_020b59a4(temp_r1);
    }
    return 0;
}
