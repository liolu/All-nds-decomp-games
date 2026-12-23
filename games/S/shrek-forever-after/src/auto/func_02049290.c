/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 *func_020413bc();                            /* extern */
void *func_0204168c();                           /* extern */
s32 *func_0204342c();                    /* extern */

void *func_02049290(s32 arg0, s32 arg1, s32 arg2) {
    s32 *temp_r0_2;
    s32 *temp_r0_3;
    void *temp_r0;

    temp_r0_3 = func_020413bc(arg1);
    if (temp_r0_3 == NULL) {
        return NULL;
    }
    temp_r0 = func_0204168c(*temp_r0_3);
    if (temp_r0 == NULL) {
        return NULL;
    }
    temp_r0_2 = func_0204342c(temp_r0, arg2);
    if (temp_r0_2 == NULL) {
        return NULL;
    }
    return temp_r0 + M2C_FIELD(temp_r0, s32 *, 0x18) + *temp_r0_2;
}
