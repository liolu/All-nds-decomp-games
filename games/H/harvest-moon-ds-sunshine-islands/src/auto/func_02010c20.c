#include "m2c.h"

s32 func_020010d0();                        /* extern */
M2C_UNK func_02001120();                /* extern */
s32 func_02010d84();                          /* extern */

s32 func_02010c20(void *arg0) {
    if (func_020010d0(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, u16 *, 0xC)) == 0) {
        return -1;
    }
    if (func_02010d84(arg0) != 0) {
        return M2C_FIELD(arg0, u16 *, 0xC) - 1;
    }
    func_02001120(M2C_FIELD(arg0, s32 *, 0), 0);
    return -1;
}
