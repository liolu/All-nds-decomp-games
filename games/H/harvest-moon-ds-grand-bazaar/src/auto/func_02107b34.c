#include "m2c.h"

M2C_UNK func_020c546c();                         /* extern */
M2C_UNK func_020c54d8();                            /* extern */
void *func_02107130();                              /* extern */

void func_02107b34(void) {
    void *temp_r0;

    temp_r0 = func_02107130();
    if (temp_r0 == NULL) {
        return;
    }
    func_020c54d8();
    M2C_FIELD(temp_r0, s8 *, 8) = 0;
    if ((u32) (M2C_FIELD(temp_r0, s32 *, 4) - 1) > 1U) {
        return;
    }
    M2C_FIELD(temp_r0, s32 *, 4) = 0;
    func_020c546c(M2C_FIELD(temp_r0, s32 *, 0));
}
