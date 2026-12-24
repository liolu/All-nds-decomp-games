/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b01d8();                    /* extern */
M2C_UNK func_020b785c();                    /* extern */
s32 func_ov101_022240d8();                  /* extern */
s32 func_ov101_02227ed0();                  /* extern */

void func_ov101_02228d48(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_020b01d8(func_ov101_02227ed0(arg0 + 0x1080, 0), arg1);
    func_020b01d8(func_ov101_02227ed0(arg0 + 0x1080, 1), arg2);
    func_020b785c(func_ov101_022240d8(arg0 + 0x105C, 0), arg3);
    func_020b785c(func_ov101_022240d8(arg0 + 0x105C, 1), arg4);
    M2C_FIELD(arg0, s8 *, 0x107C)  = 0;
    M2C_FIELD(arg0, s32 *, 0x1150) = 0;
}
