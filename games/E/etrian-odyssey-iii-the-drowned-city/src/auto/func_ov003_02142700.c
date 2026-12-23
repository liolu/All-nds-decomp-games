/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0204ad70();                            /* extern */
M2C_UNK func_02069430();                            /* extern */
M2C_UNK func_0207b98c();                            /* extern */
M2C_UNK func_020a0100();                            /* extern */
void *func_ov003_021426c0();                        /* extern */
M2C_UNK func_ov003_02142910();                      /* extern */
M2C_UNK func_ov003_02142a0c();                      /* extern */

void func_ov003_02142700(void) {
    void *temp_r0;

    temp_r0 = func_ov003_021426c0();
    if (M2C_FIELD(temp_r0, s32 *, 8) != 0) {
        func_0207b98c();
        M2C_FIELD(temp_r0, s32 *, 8) = 0;
    }
    func_ov003_02142910();
    func_ov003_02142a0c();
    func_020a0100();
    func_0204ad70();
    if (M2C_FIELD(temp_r0, s32 *, 4) == 0) {
        return;
    }
    func_02069430();
    M2C_FIELD(temp_r0, s32 *, 4) = 0;
}
