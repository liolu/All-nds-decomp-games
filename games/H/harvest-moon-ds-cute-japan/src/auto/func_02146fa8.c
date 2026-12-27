/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02146298();      /* extern */
s32 func_0214631c();                                /* extern */
s32 func_02146b48(); /* extern */
M2C_UNK func_0214c7d0();                    /* extern */

s32 func_02146fa8(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0_2 = func_0214631c();
    if (temp_r0_2 == 0) {
        return 0;
    }
    temp_r0 = func_02146b48(arg4, temp_r0_2 + 0x20, arg1, arg2, arg3);
    if (temp_r0 == 0) {
        return 0;
    }
    if (temp_r0_2 != func_02146298(arg0, temp_r0, temp_r0_2, 0)) {
        return 0;
    }
    func_0214c7d0(temp_r0, temp_r0_2);
    return temp_r0;
}
