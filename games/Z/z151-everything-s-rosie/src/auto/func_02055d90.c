/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020117c8();               /* extern */

s32 func_02055d90(void *arg0, s32 arg1) {
    s32 temp_r1;

    temp_r1 = (M2C_FIELD(arg0, s32 *, 0) + (M2C_FIELD(arg0, s32 *, 4) * 8)) - arg1;
    func_020117c8(arg1, arg1 + 8, (((s32) (temp_r1 + ((u32) (temp_r1 >> 2) >> 0x1D)) >> 3) - 1) * 8);
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) - 1);
    return arg1;
}
