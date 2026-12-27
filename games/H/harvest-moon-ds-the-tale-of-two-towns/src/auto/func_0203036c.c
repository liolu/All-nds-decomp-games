/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02030650();                        /* extern */
s32 func_02033708();               /* extern */
M2C_UNK func_02033740();                         /* extern */

u32 func_0203036c(s32 arg0, s32 arg1) {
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
    temp_r0_2 = func_02033708(temp_r6 + 0x10, temp_r1 - 0x10, 0);
    if (temp_r0_2 == 0) {
        return 0U;
    }
    if (func_02030650(temp_r6, temp_r0_2) != 0) {
        return temp_r6;
    }
    func_02033740(temp_r0_2);
    return 0U;
}
