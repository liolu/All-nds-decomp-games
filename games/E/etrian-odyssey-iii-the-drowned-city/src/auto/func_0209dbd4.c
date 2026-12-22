/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0203cf04();                              /* extern */
void *func_0208ceec();                  /* extern */
s32 func_0208cf28();      /* extern */

s32 func_0209dbd4(M2C_UNK arg0, s32 *arg1, s32 *arg2, s32 *arg3) {
    s32 temp_r0_2;
    void *temp_r0;

    temp_r0 = func_0203cf04();
    if (temp_r0 == NULL) {
        return 0;
    }
    temp_r0_2 = M2C_FIELD(temp_r0, s32 *, 0x50);
    if (temp_r0_2 == 0) {
        return 0;
    }
    if (func_0208cf28(temp_r0_2, arg0, arg1, arg2) == 0) {
        *arg1 = 0;
        *arg2 = 0;
        *arg3 = 0;
        return 0;
    }
    *arg3 = M2C_FIELD(func_0208ceec(M2C_FIELD(temp_r0, s32 *, 0x50), arg0), s32 *, 4);
    return 1;
}
