/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02001968();                    /* extern */
s32 func_0206f08c();            /* extern */

s32 func_0202d3d8(s32 arg0, void *arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    if (arg1 == NULL) {
        return arg0;
    }
    temp_r0_3 = M2C_FIELD(arg1, s32 *, 0x14);
    if (temp_r0_3 != 0) {
        return temp_r0_3;
    }
    temp_r0_2 = M2C_FIELD(arg1, u16 *, 0xC) & 1;
    if (temp_r0_2 == 0) {
        return temp_r0_2;
    }
    temp_r0 = func_02001968(M2C_FIELD(arg1, s32 *, 0x10), 7);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    return func_0206f08c(arg1, arg0, 1);
}
