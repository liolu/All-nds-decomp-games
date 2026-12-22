/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0203cf04();                              /* extern */
void **func_0208ceec();                 /* extern */

s32 func_0209de28(M2C_UNK arg0) {
    s32 temp_r0_2;
    void **temp_r0_3;
    void *temp_r0;
    void *temp_r1;

    temp_r0 = func_0203cf04();
    if (temp_r0 == NULL) {
        return 0;
    }
    temp_r0_2 = M2C_FIELD(temp_r0, s32 *, 0x50);
    if (temp_r0_2 == 0) {
        return 0;
    }
    temp_r0_3 = func_0208ceec(temp_r0_2, arg0);
    if (temp_r0_3 == NULL) {
        return 0;
    }
    temp_r1 = *temp_r0_3;
    if (M2C_FIELD(temp_r1, s8 *, 5) == 6) {
        return 1;
    }
    if (M2C_FIELD(temp_r1, s32 *, 0xE4) & 0x200) {
        return 1;
    }
    return 0;
}
