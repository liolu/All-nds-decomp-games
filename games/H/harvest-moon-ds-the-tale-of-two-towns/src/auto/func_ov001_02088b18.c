/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_01ff9a90();                      /* extern */
M2C_UNK func_ov001_02088970();                /* extern */
s32 func_ov001_02088c34();                    /* extern */

s32 func_ov001_02088b18(void **arg0) {
    void *temp_r4;

    temp_r4 = *arg0;
    if ((func_ov001_02088c34(temp_r4) != 0) && (func_01ff9a90(temp_r4, M2C_FIELD(temp_r4, s8 *, 0x1C)) != 0)) {
        func_ov001_02088970(*arg0);
        return 1;
    }
    return 0;
}
