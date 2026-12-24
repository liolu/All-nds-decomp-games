/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02110b90();                             /* extern */
s32 func_0211d554();           /* extern */
s32 func_0211d768();      /* extern */

s32 func_0211e0c8(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0xC);
    if ((temp_r0 != 5) && (temp_r0 != 6)) {
        return 1;
    }
    if (func_02110b90(M2C_FIELD(arg0, s32 *, 0x9C)) != 0) {
        if (func_0211d768(arg0, 0, arg1, arg2, 0) != 0) {
            return 1;
        }
        return 0;
    }
    if (func_0211d554(arg0, arg1, arg2, 0) != 0) {
        return 1;
    }
    return 0;
}
