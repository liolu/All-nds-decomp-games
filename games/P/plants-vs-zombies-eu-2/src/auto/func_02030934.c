/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02027c88();                        /* extern */
M2C_UNK func_02027cd8();                /* extern */
s32 func_02030a9c();                          /* extern */

s32 func_02030934(void *arg0) {
    if (func_02027c88(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, u16 *, 0xC)) == 0) {
        return -1;
    }
    if (func_02030a9c(arg0) != 0) {
        return M2C_FIELD(arg0, u16 *, 0xC) - 1;
    }
    func_02027cd8(M2C_FIELD(arg0, s32 *, 0), 0);
    return -1;
}
