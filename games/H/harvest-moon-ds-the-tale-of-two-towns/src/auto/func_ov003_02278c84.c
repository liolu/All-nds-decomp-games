/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov003_022763b0();  /* extern */
s32 func_ov003_022789dc(); /* extern */
s32 func_ov003_02278ad0();                    /* extern */

s32 func_ov003_02278c84(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    s32 sp0;

    if (func_ov003_022789dc(arg0, 3, arg3 + 0x27 + M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x44), &sp0) == 0) {
        return 0;
    }
    if (sp0 != 0) {
        return 1;
    }
    func_ov003_022763b0(arg0 + 0x50, arg1, 0x20);
    func_ov003_022763b0(arg0 + 0x50, arg2, arg3);
    if (func_ov003_02278ad0(arg0) != 0) {
        return 1;
    }
    return 0;
}
