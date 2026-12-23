/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020c761c();                           /* extern */

s32 func_ov003_0214dda4(s16 *arg0, s16 *arg1) {
    void *temp_r6;
    void *temp_r6_2;

    temp_r6 = func_020c761c(*arg0);
    if ((s32) M2C_FIELD(temp_r6, s16 *, 2) > (s32) M2C_FIELD(func_020c761c(*arg1), s16 *, 2)) {
        return 1;
    }
    temp_r6_2 = func_020c761c(*arg0);
    if ((M2C_FIELD(temp_r6_2, s16 *, 2) == M2C_FIELD(func_020c761c(*arg1), s16 *, 2)) && ((s32) *arg0 > (s32) *arg1)) {
        return 1;
    }
    return -1;
}
