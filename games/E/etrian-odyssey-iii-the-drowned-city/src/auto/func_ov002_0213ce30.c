/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0203df68();                                /* extern */
u32 func_0203e980();                         /* extern */
s32 func_02085018();                         /* extern */

s32 func_ov002_0213ce30(M2C_UNK arg0) {
    u32 temp_r0;

    if ((func_0203df68() == 0) && (func_02085018(0x35) != 0)) {
        return 0;
    }
    temp_r0 = func_0203e980(arg0);
    if ((temp_r0 >= 5U) && (temp_r0 <= 8U)) {
        return 1;
    }
    return 0;
}
