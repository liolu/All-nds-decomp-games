/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020b68f0();                              /* extern */

void func_020b68a4(s32 arg0, s32 arg1, s32 arg2, u32 arg3) {
    u16 temp_r1;
    void *temp_r0;

    temp_r0 = func_020b68f0();
    if (temp_r0 != NULL) {
        temp_r1 = M2C_FIELD(temp_r0, u16 *, 2);
        if ((u32) temp_r1 > arg3) {
            M2C_FIELD(temp_r0, u16 *, 2) = (u16) (temp_r1 - arg3);
            return;
        }
        M2C_FIELD(temp_r0, u16 *, 2) = 0U;
    }
}
