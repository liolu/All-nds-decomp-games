/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov003_022634e0();                /* extern */
M2C_UNK func_ov003_0226569c();           /* extern */

void func_ov003_02265780(void *arg0) {
    s32 var_r4;

    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0) > 0) {
        do {
            func_ov003_0226569c(arg0, var_r4);
            var_r4 += 1;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0));
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        func_ov003_022634e0();
    }
    func_ov003_022634e0(arg0);
}
