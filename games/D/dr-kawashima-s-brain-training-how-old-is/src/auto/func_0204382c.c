/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0204382c(s32 arg0, s32 arg1) {
    s32 temp_r2;

    if ((arg1 >= 0) && (arg1 < (s32) M2C_FIELD(arg0, s32 *, 0x1EC))) {
        temp_r2 = (arg1 * 0xA) + arg0;
        if (M2C_FIELD(temp_r2, u16 *, 0xC) != 0xFFFF) {
            return (s32) M2C_FIELD(temp_r2, u8 *, 0x14);
        }
    }
    return -1;
}
