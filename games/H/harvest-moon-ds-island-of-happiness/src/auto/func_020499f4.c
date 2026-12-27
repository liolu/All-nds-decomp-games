#include "m2c.h"

M2C_UNK func_02049b8c();                            /* extern */

s32 func_020499f4(void *arg0) {
    func_02049b8c();
    return M2C_FIELD(arg0, s8 *, 5) + ((M2C_FIELD(arg0, s32 *, 0) * 0x78) + (M2C_FIELD(arg0, s8 *, 4) * 0x1E));
}
