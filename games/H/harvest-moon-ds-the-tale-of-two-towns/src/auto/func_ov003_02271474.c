/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov003_02265d8c();              /* extern */
s32 func_ov003_02271320();   /* extern */

void func_ov003_02271474(void **arg0, M2C_UNK arg1) {
    s32 sp0;
    void *temp_r4;

    temp_r4 = *arg0;
    if (func_ov003_02271320(arg0, arg1, &sp0) == 0) {
        return;
    }
    func_ov003_02265d8c(M2C_FIELD(temp_r4, s32 *, 0x5C8), sp0);
}
