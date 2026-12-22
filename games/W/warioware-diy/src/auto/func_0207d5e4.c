#include "m2c.h"

void *func_0207cbe0();                              /* extern */
M2C_UNK func_020934dc();                         /* extern */
M2C_UNK func_02093548();                            /* extern */

void func_0207d5e4(void) {
    void *temp_r0;

    temp_r0 = func_0207cbe0();
    if (temp_r0 == NULL) {
        return;
    }
    func_02093548();
    M2C_FIELD(temp_r0, s8 *, 8) = 0;
    if ((u32) (M2C_FIELD(temp_r0, s32 *, 4) - 1) > 1U) {
        return;
    }
    M2C_FIELD(temp_r0, s32 *, 4) = 0;
    func_020934dc(M2C_FIELD(temp_r0, s32 *, 0));
}
