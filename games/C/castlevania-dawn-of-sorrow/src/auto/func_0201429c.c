/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0201429c(void *arg0, s32 arg1) {
    u8 temp_r0;
    u8 temp_r2;
    u8 temp_r3;

    temp_r3 = M2C_FIELD(arg0, u8 *, 0x1C);
    if (temp_r3 != arg1) {
        temp_r2 = M2C_FIELD(arg0, u8 *, 0x1D);
        if (temp_r2 != arg1) {
            temp_r0 = M2C_FIELD(arg0, u8 *, 0x1E);
            if ((temp_r0 != arg1) && ((temp_r3 == 0) || (temp_r2 == 0) || (temp_r0 == 0))) {
                return 1;
            }
        }
    }
    return 0;
}
