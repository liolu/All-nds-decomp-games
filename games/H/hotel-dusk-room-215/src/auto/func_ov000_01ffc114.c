#include "m2c.h"

s32 func_02004ef0();                             /* extern */
M2C_UNK func_ov000_01ffc18c(); /* extern */

s32 func_ov000_01ffc114(void *arg0, M2C_UNK arg1, void *arg2) {
    func_ov000_01ffc18c(arg0, arg2, arg1);
    M2C_FIELD(arg0, s32 *, 8) = func_02004ef0(0x10102);
    return M2C_FIELD(arg2, s32 *, 4);
}
