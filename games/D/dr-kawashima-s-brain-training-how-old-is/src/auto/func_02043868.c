/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02043868(s32 arg0, s32 arg1) {
    u16 temp_r0;

    if ((arg1 >= 0) && (arg1 < (s32) M2C_FIELD(arg0, s32 *, 0x1EC))) {
        temp_r0 = M2C_FIELD(((arg1 * 0xA) + arg0), u16 *, 0xC);
        if (temp_r0 != 0xFFFF) {
            return (s32) temp_r0;
        }
    }
    return -1;
}
