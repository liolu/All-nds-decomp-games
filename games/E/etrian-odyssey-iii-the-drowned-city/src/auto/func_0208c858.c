/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0203cf04();                              /* extern */
s32 func_0208c25c();                    /* extern */
M2C_UNK func_0208f4dc();           /* extern */

void func_0208c858(M2C_UNK arg0) {
    s32 temp_r0_2;
    s32 temp_r4;
    void *temp_r0;

    temp_r0 = func_0203cf04();
    if (temp_r0 != NULL) {
        temp_r4 = M2C_FIELD(temp_r0, s32 *, 0x50);
        if (temp_r4 != 0) {
            temp_r0_2 = func_0208c25c(temp_r4, arg0);
            if (temp_r0_2 == 0) {
                return;
            }
            func_0208f4dc(temp_r4, temp_r0_2, 1);
        }
    }
}
