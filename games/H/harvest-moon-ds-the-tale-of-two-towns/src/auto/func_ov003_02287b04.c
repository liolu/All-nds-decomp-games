/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_020277a8();                         /* extern */
M2C_UNK func_02027818();                            /* extern */
void *func_ov003_02286c7c();                        /* extern */

void func_ov003_02287b04(void) {
    void *temp_r0;

    temp_r0 = func_ov003_02286c7c();
    if (temp_r0 == NULL) {
        return;
    }
    func_02027818();
    M2C_FIELD(temp_r0, s8 *, 8) = 0;
    if ((u32) (M2C_FIELD(temp_r0, s32 *, 4) - 1) > 1U) {
        return;
    }
    M2C_FIELD(temp_r0, s32 *, 4) = 0;
    func_020277a8(M2C_FIELD(temp_r0, s32 *, 0));
}
