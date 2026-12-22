/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02057298();                    /* extern */
s32 func_0205ceb8();      /* extern */
s32 func_0205cf3c();                                /* extern */
s32 func_0205d3d0(); /* extern */

s32 func_0205d7f8(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0_2 = func_0205cf3c();
    if (temp_r0_2 == 0) {
        return 0;
    }
    temp_r0 = func_0205d3d0(arg4, temp_r0_2 + 0x20, arg1, arg2, arg3);
    if (temp_r0 == 0) {
        return 0;
    }
    if (temp_r0_2 != func_0205ceb8(arg0, temp_r0, temp_r0_2, 0)) {
        return 0;
    }
    func_02057298(temp_r0, temp_r0_2);
    return temp_r0;
}
