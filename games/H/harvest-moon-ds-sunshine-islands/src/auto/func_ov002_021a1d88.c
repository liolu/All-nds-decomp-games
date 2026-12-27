#include "m2c.h"

s32 func_0208b78c();                                /* extern */
M2C_UNK func_0208c1c8();           /* extern */

void func_ov002_021a1d88(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
    func_0208c1c8(func_0208b78c(), 0x401, 0x87);
}
