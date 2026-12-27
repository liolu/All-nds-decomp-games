/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov003_02293a7c();     /* extern */
extern M2C_UNK data_ov003_022b12e0;

void func_ov003_022932e4(M2C_UNK arg0, s32 arg1, s32 arg2) {
    func_ov003_02293a7c(M2C_FIELD(&data_ov003_022b12e0, s32 *, 8) + (arg1 << 8), arg2 << 8, arg0);
}
