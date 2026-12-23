/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0204f93c();                          /* extern */
s32 func_02051748();                        /* extern */
M2C_UNK func_02051778();                    /* extern */

s32 func_0204f828(void *arg0) {
    if (func_02051748(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, u16 *, 0xC)) == 0) {
        return -1;
    }
    if (func_0204f93c(arg0) == 0) {
        func_02051778(M2C_FIELD(arg0, s32 *, 0), 0);
        return -1;
    }
    return M2C_FIELD(arg0, u16 *, 0xC) - 1;
}
