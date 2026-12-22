/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02068d9c();                                /* extern */

s32 func_02016340(void *arg0, void *arg1) {
    if (func_02068d9c() == 0) {
        M2C_FIELD(arg1, s8 *, 0) = 0x39;
        if ((M2C_FIELD(arg0, s16 *, 0x48) == 0xA00) && (M2C_FIELD(arg0, u16 *, 8) != 0x82)) {
            if (M2C_FIELD(arg0, u8 *, 0x42) == 0) {
                M2C_FIELD(arg1, s8 *, 1) = 0x1D;
            }
        }
    } else {
        M2C_FIELD(arg1, s8 *, 0) = 0;
    }
    return 1;
}
