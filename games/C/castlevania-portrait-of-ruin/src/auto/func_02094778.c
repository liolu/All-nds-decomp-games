/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0208aefc();                         /* extern */
s32 func_0208af08();               /* extern */
s32 func_020945f0();                        /* extern */

u32 func_02094778(s32 arg0, s32 arg1) {
    s32 temp_r0_2;
    u32 temp_r0;
    u32 temp_r1;
    u32 temp_r5;

    temp_r0 = arg0 + arg1;
    temp_r5 = (arg0 + 3) & ~3;
    if (temp_r5 > temp_r0) {
        return 0U;
    }
    temp_r1 = temp_r0 - temp_r5;
    if (temp_r1 < 0x10U) {
        return 0U;
    }
    temp_r0_2 = func_0208af08(temp_r5 + 0x10, temp_r1 - 0x10, 0);
    if (temp_r0_2 == 0) {
        return 0U;
    }
    if (func_020945f0(temp_r5, temp_r0_2) != 0) {
        return temp_r5;
    }
    func_0208aefc(temp_r0_2);
    return 0U;
}
