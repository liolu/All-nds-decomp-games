#include "m2c.h"

M2C_UNK func_0200d8c4();                            /* extern */
s32 func_02048dc4();                                /* extern */

void func_0200da6c(void *arg0) {
    func_0200d8c4();
    M2C_FIELD(arg0, s8 *, 0x1D)  = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = func_02048dc4();
}
