/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov003_022763b0(); /* extern */
s32 func_ov003_022789dc(); /* extern */
s32 func_ov003_02278ad0();                    /* extern */

s32 func_ov003_02278b80(void *arg0, M2C_UNK arg1) {
    s32 sp0;
    s32 var_r4;

    var_r4 = 1;
    if (func_ov003_022789dc(arg0, 1, M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x44) + 0x27, &sp0) == 0) {
        return 0;
    }
    if (sp0 != 0) {
        return 1;
    }
    func_ov003_022763b0(arg0 + 0x50, arg1, 0x20);
    if (func_ov003_02278ad0(arg0) == 0) {
        var_r4 = 0;
    }
    return var_r4;
}
