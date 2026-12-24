/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov000_0220ac64();           /* extern */
M2C_UNK func_ov000_0220ba04(); /* extern */

s32 func_ov000_0220b9b4(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x6B8);
    if (temp_r0 < 0xF) {
        func_ov000_0220ba04(arg0 + 0x28 + (0x70 * temp_r0), arg1, arg2, 0, arg3, arg4);
        func_ov000_0220ac64(arg0 + 0x28 + (0x70 * M2C_FIELD(arg0, s32 *, 0x6B8)), 0);
        M2C_FIELD(arg0, s32 *, 0x6B8) = (s32) (M2C_FIELD(arg0, s32 *, 0x6B8) + 1);
        return 1;
    }
    return 0;
}
