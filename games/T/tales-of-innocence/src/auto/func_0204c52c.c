/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0204c624();                          /* extern */
s32 func_0204e6bc();                        /* extern */
M2C_UNK func_0204e6ec();                    /* extern */

s32 func_0204c52c(void *arg0) {
    if (func_0204e6bc(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, u16 *, 0xC)) == 0) {
        return -1;
    }
    if (func_0204c624(arg0) == 0) {
        func_0204e6ec(M2C_FIELD(arg0, s32 *, 0), 0);
        return -1;
    }
    return M2C_FIELD(arg0, u16 *, 0xC) - 1;
}
