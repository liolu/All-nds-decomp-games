/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0204f580();                            /* extern */

s32 func_0204f558(void *arg0, s32 arg1) {
    if ((arg1 >= 0) && (arg1 < 2)) {
        M2C_FIELD(arg0, s32 *, 0xC) = arg1;
        func_0204f580();
    }
    return M2C_FIELD(arg0, s32 *, 0xC);
}
