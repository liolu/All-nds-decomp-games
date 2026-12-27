#include "m2c.h"

M2C_UNK func_02035870();                            /* extern */

s32 func_020356dc(void *arg0) {
    func_02035870();
    return M2C_FIELD(arg0, s8 *, 5) + ((M2C_FIELD(arg0, s32 *, 0) * 0x78) + (M2C_FIELD(arg0, s8 *, 4) * 0x1E));
}
