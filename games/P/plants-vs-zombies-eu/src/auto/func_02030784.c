/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02027be4();               /* extern */
M2C_UNK func_02027c1c();                         /* extern */
s32 func_02030a68();                        /* extern */

u32 func_02030784(s32 arg0, s32 arg1) {
    s32 temp_r0_2;
    u32 temp_r0;
    u32 temp_r1;
    u32 temp_r6;

    temp_r0 = arg0 + arg1;
    temp_r6 = (arg0 + 3) & ~3;
    if (temp_r6 > temp_r0) {
        return 0U;
    }
    temp_r1 = temp_r0 - temp_r6;
    if (temp_r1 < 0x10U) {
        return 0U;
    }
    temp_r0_2 = func_02027be4(temp_r6 + 0x10, temp_r1 - 0x10, 0);
    if (temp_r0_2 == 0) {
        return 0U;
    }
    if (func_02030a68(temp_r6, temp_r0_2) != 0) {
        return temp_r6;
    }
    func_02027c1c(temp_r0_2);
    return 0U;
}
