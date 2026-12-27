/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov003_02298378();                          /* extern */
void *func_ov003_022a2ad8();                        /* extern */
M2C_UNK func_ov003_022a3488();               /* extern */

void func_ov003_022a3438(void) {
    void *temp_r4;

    if (M2C_FIELD(func_ov003_022a2ad8(), s32 *, 0x2C) == 0xFF) {
        return;
    }
    if (M2C_FIELD(func_ov003_022a2ad8(), s32 *, 0x2C) == 1) {
        temp_r4                         = func_ov003_022a2ad8();
        M2C_FIELD(temp_r4, s32 *, 0x1C) = func_ov003_02298378();
    } else {
        M2C_FIELD(func_ov003_022a2ad8(), s32 *, 0x1C) = 0;
    }
    func_ov003_022a3488(0);
}
