/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020014f0();                                /* extern */
M2C_UNK func_02001524();             /* extern */

s32 func_020015c8(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, s32 *, 8) = func_020014f0();
    func_02001524(arg0, arg1);
    return M2C_FIELD(arg0, s32 *, 8);
}
