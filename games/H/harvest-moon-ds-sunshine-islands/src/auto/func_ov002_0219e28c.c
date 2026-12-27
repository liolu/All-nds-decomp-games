#include "m2c.h"

s32 func_02086bd0();                                /* extern */
s32 func_ov002_0219e2c4();          /* extern */

s32 func_ov002_0219e28c(void *arg0, M2C_UNK arg1) {
    if (func_ov002_0219e2c4(arg1, func_02086bd0(), M2C_FIELD(arg0, u8 *, 0x3C)) == 0) {
        return 1;
    }
    return 0;
}
