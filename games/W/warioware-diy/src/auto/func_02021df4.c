/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_020956d8();           /* extern */

s32 func_02021df4(void *arg0, s32 arg1) {
    s32 temp_r0;

    if (M2C_FIELD(arg0, u8 *, 0xA4) != 0) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x98);
        if ((temp_r0 != 0) && (arg1 != 0)) {
            func_020956d8(temp_r0, arg1, 0xC);
            return 1;
        }
    }
    return 0;
}
