#include "m2c.h"

M2C_UNK func_02051638();                            /* extern */

s32 func_020514e4(void *arg0, s32 *arg1) {
    *arg1 = 0;
    func_02051638();
    return M2C_FIELD(arg0, s32 *, 0x28);
}
