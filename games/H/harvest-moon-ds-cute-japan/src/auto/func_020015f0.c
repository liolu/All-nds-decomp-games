/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020014ec();                                /* extern */
M2C_UNK func_02001520();             /* extern */

s32 func_020015f0(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, s32 *, 8) = func_020014ec();
    func_02001520(arg0, arg1);
    return M2C_FIELD(arg0, s32 *, 8);
}
