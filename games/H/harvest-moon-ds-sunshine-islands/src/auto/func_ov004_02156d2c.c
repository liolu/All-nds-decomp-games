#include "m2c.h"

M2C_UNK func_ov004_02156d80();                /* extern */
s32 func_ov004_0215a34c();                       /* extern */

void func_ov004_02156d2c(void *arg0) {
    if ((func_ov004_0215a34c(arg0 + 4) != 0) && (M2C_FIELD(arg0, s32 *, 0x2C) != -1)) {
        func_ov004_02156d80(arg0);
    }
}
