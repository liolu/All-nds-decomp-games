/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0207ac98();               /* extern */
s32 func_0207ae28();         /* extern */

s32 func_0205192c(void *arg0) {
    s16 temp_r0;
    s32 temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, s16 *, 0x48);
    if (temp_r0 == 0) {
        return 1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x20) == 0) {
        temp_r0_2                    = func_0207ae28(temp_r0, M2C_FIELD(arg0, s16 *, 0x4A), M2C_FIELD(arg0, s32 *, 0x18),
                                                     M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(arg0, s32 *, 0x2C));
        M2C_FIELD(arg0, s32 *, 0x20) = temp_r0_2;
        if (temp_r0_2 != 0) {
            func_0207ac98(temp_r0_2, 0x60, 1);
        }
    }
    return 1;
}
