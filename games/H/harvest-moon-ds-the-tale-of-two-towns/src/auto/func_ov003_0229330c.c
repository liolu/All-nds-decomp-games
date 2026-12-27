/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov003_02293b0c(); /* extern */
M2C_UNK func_ov003_02293b88(); /* extern */
extern M2C_UNK data_ov003_022b12e0;

void func_ov003_0229330c(M2C_UNK arg0, s32 arg1, M2C_UNK arg2) {
    func_ov003_02293b0c(M2C_FIELD(&data_ov003_022b12e0, s32 *, 8) + (arg1 << 8), 0x100, arg0);
    func_ov003_02293b88(arg0, arg1, arg2);
}
