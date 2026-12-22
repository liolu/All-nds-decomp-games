#include "m2c.h"

s32 func_0208e258();                        /* extern */
M2C_UNK func_0208e2a8();                /* extern */
s32 func_02097940();                          /* extern */

s32 func_020977dc(void *arg0) {
    if (func_0208e258(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, u16 *, 0xC)) == 0) {
        return -1;
    }
    if (func_02097940(arg0) != 0) {
        return M2C_FIELD(arg0, u16 *, 0xC) - 1;
    }
    func_0208e2a8(M2C_FIELD(arg0, s32 *, 0), 0);
    return -1;
}
