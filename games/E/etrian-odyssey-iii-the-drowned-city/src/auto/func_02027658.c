/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020277e4();                          /* extern */
s32 func_020293bc();                        /* extern */
M2C_UNK func_0202940c();                /* extern */

s32 func_02027658(void *arg0) {
    if (func_020293bc(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, u16 *, 0xC)) == 0) {
        return -1;
    }
    if (func_020277e4(arg0) != 0) {
        return M2C_FIELD(arg0, u16 *, 0xC) - 1;
    }
    func_0202940c(M2C_FIELD(arg0, s32 *, 0), 0);
    return -1;
}
