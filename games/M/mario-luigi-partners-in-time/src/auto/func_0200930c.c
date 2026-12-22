/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0200c3d8();                         /* extern */
extern M2C_UNK func_0200c3b0;
extern M2C_UNK func_0200c3b8;
extern M2C_UNK func_0200c3c0;

M2C_UNK *func_0200930c(void *arg0, s32 arg1) {
    M2C_UNK *var_r0;

    if (arg1 == 0) {
        if (((u32) (M2C_FIELD(arg0, s32 *, 0x7C) << 9) >> 0x1F) == 0) {
            var_r0 = &func_0200c3b8;
        } else {
            var_r0 = &func_0200c3b0;
        }
        return var_r0;
    }
    func_0200c3d8(arg1);
    return &func_0200c3c0;
}
