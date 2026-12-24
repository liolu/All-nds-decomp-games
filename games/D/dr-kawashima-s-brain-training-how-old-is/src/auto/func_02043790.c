/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02043790(s32 arg0) {
    s32 temp_r2;
    u16 temp_r0;

    temp_r2 = M2C_FIELD(arg0, s32 *, 8);
    if ((temp_r2 >= 0) && (temp_r2 < (s32) M2C_FIELD(arg0, s32 *, 0x1EC))) {
        temp_r0 = M2C_FIELD(((temp_r2 * 0xA) + arg0), u16 *, 0xC);
        if (temp_r0 != 0xFFFF) {
            return (s32) temp_r0;
        }
    }
    return -1;
}
