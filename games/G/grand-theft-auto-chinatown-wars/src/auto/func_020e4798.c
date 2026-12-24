/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020e7b18();                                /* extern */

s32 func_020e4798(s32 arg0, void *arg1) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg1, s32 *, 0x14);
    if ((temp_r2 == 0xC) || (temp_r2 == 0) || (temp_r2 == 0xB) || (temp_r2 == 3) || (temp_r2 == 5)) {
        return 0;
    }
    return func_020e7b18(arg0, arg1);
}
