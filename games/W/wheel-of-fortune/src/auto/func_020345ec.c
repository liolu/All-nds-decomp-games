/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 *func_0202eaec();                            /* extern */
void *func_0202edbc();                           /* extern */

void *func_020345ec(s32 arg0, s32 arg1) {
    s32 *temp_r0_2;
    void *temp_r0;

    temp_r0_2 = func_0202eaec(arg1);
    if (temp_r0_2 == NULL) {
        return NULL;
    }
    temp_r0 = func_0202edbc(*temp_r0_2);
    if (temp_r0 == NULL) {
        return NULL;
    }
    return temp_r0 + M2C_FIELD(temp_r0, s32 *, 0x18);
}
