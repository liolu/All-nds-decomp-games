/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_021283e4();                              /* extern */
M2C_UNK func_021356d0();                         /* extern */
M2C_UNK func_02135718();                            /* extern */

void func_02128a1c(void) {
    void *temp_r0;

    temp_r0 = func_021283e4();
    if (temp_r0 != NULL) {
        func_02135718();
        M2C_FIELD(temp_r0, s8 *, 8) = 0;
        if ((u32) (M2C_FIELD(temp_r0, s32 *, 4) - 1) <= 1U) {
            M2C_FIELD(temp_r0, s32 *, 4) = 0;
            func_021356d0(M2C_FIELD(temp_r0, s32 *, 0));
        }
    }
}
