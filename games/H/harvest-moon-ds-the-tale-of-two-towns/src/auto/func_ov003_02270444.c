/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov003_022634e0();                /* extern */
M2C_UNK func_ov003_02265780();                      /* extern */

void func_ov003_02270444(s32 arg0, void *arg1) {
    func_ov003_022634e0(M2C_FIELD(arg1, void **, 0x1C));
    M2C_FIELD(arg1, void **, 0x1C) = NULL;
    func_ov003_022634e0(M2C_FIELD(arg1, void **, 0x2C));
    M2C_FIELD(arg1, void **, 0x2C) = NULL;
    if (M2C_FIELD(arg1, s32 *, 0x3C) != 0) {
        func_ov003_02265780();
        M2C_FIELD(arg1, s32 *, 0x3C) = 0;
    }
    func_ov003_022634e0(arg1);
}
