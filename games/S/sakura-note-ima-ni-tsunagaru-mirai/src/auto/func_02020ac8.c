#include "m2c.h"

s32 func_0201823c();                        /* extern */
M2C_UNK func_0201828c();                /* extern */
s32 func_02020c5c();                          /* extern */

s32 func_02020ac8(void *arg0) {
    if (func_0201823c(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, u16 *, 0xC)) == 0) {
        return -1;
    }
    if (func_02020c5c(arg0) != 0) {
        return M2C_FIELD(arg0, u16 *, 0xC) - 1;
    }
    func_0201828c(M2C_FIELD(arg0, s32 *, 0), 0);
    return -1;
}
