/* compiler: 1.2/sp3 */
#include "m2c.h"

void *func_02060cc0();                           /* extern */
s32 *func_0209403c();                            /* extern */

s32 func_020629d8(void *arg0) {
    s32 *temp_r0;
    void *temp_r0_2;

    if (arg0 == NULL) {
        return 0;
    }
    temp_r0 = func_0209403c(M2C_FIELD(arg0, u16 *, 0xAC));
    if (temp_r0 == NULL) {
        return 0;
    }
    temp_r0_2 = func_02060cc0(*temp_r0);
    if (temp_r0_2 == NULL) {
        return 0;
    }
    if (M2C_FIELD(temp_r0_2, s8 *, 0x1D) == 1) {
        return 1;
    }
    return 0;
}
