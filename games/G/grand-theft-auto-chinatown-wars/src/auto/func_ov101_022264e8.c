/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b785c();                    /* extern */
s32 func_ov101_022240d8();               /* extern */

void func_ov101_022264e8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(arg0, s32 *, 0xCC) = arg1;
    M2C_FIELD(arg0, s32 *, 0xD0) = arg2;
    func_020b785c(func_ov101_022240d8(arg0 + 0xBC, 0), arg3);
    func_020b785c(func_ov101_022240d8(arg0 + 0xBC, 1), arg4);
    M2C_FIELD(arg0, s8 *, 0xDC) = 1;
}
