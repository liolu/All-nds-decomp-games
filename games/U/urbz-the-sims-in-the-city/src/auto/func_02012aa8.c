/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02012aa8(s32 arg0, void *arg1, s32 arg2) {
    u16 temp_r0;

    if ((arg2 == 0xB) && (M2C_FIELD(arg1, u16 *, 8) != 0)) {
        temp_r0 = M2C_FIELD(arg1, u16 *, 0xA);
        if ((temp_r0 != 3) && (temp_r0 != 4) && (temp_r0 != 5)) {
            return 0;
        }
    }
    return 1;
}
