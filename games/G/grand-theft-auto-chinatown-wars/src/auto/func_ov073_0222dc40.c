/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020abffc();   /* extern */

void func_ov073_0222dc40(void *arg0, s32 arg1, M2C_UNK arg2) {
    M2C_FIELD(arg0, s32 *, 0x5C) = arg1;
    func_020abffc(arg0 + 0x1C, arg1, arg2, 0);
}
