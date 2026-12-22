/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02010e1c();                 /* extern */
M2C_UNK func_02010e20();                            /* extern */

s32 func_02010e48(void *arg0, s32 *arg1, s32 arg2) {
    s32 temp_r0;

    func_02010e20();
    if (arg2 == 1) {
        M2C_FIELD(arg0, s32 *, 0x28) = (s32) M2C_FIELD(arg0, s32 *, 0x20);
    }
    temp_r0 = M2C_FIELD(arg0, s32(**)(s32, s32, void *, s32), 0x3C)(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 0x1C),
                                                                    arg0 + 0x28, M2C_FIELD(arg0, s32 *, 0x48));
    if (temp_r0 == 2) {
        M2C_FIELD(arg0, s32 *, 0x28) = 0;
    }
    if (arg1 != NULL) {
        *arg1 = M2C_FIELD(arg0, s32 *, 0x28);
    }
    if (temp_r0 != 0) {
        return temp_r0;
    }
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) + M2C_FIELD(arg0, s32 *, 0x28));
    if (((u32) (M2C_FIELD(arg0, s32 *, 4) << 0x13) >> 0x1F) == 0) {
        func_02010e1c(M2C_FIELD(arg0, s32 *, 0x1C), arg0 + 0x28);
    }
    return 0;
}
