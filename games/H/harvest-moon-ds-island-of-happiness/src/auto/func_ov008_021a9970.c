#include "m2c.h"

M2C_UNK func_0201aa18();                         /* extern */
M2C_UNK func_0201aa84();                            /* extern */
void *func_ov008_021a8f6c();                        /* extern */

void func_ov008_021a9970(void) {
    void *temp_r0;

    temp_r0 = func_ov008_021a8f6c();
    if (temp_r0 == NULL) {
        return;
    }
    func_0201aa84();
    M2C_FIELD(temp_r0, s8 *, 8) = 0;
    if ((u32) (M2C_FIELD(temp_r0, s32 *, 4) - 1) > 1U) {
        return;
    }
    M2C_FIELD(temp_r0, s32 *, 4) = 0;
    func_0201aa18(M2C_FIELD(temp_r0, s32 *, 0));
}
