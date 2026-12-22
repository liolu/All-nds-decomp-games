/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0208ceec();                              /* extern */

s32 func_0208cf28(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    void *temp_r0;

    temp_r0 = func_0208ceec();
    if (temp_r0 == NULL) {
        return 0;
    }
    *arg2 = (s32) M2C_FIELD(temp_r0, s8 *, 0x12);
    *arg3 = (s32) M2C_FIELD(temp_r0, s8 *, 0x13);
    return 1;
}
