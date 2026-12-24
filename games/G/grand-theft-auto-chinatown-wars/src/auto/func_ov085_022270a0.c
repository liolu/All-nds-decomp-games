/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b01d8();                         /* extern */
M2C_UNK func_020b785c();                    /* extern */

void func_ov085_022270a0(void *arg0, s32 arg1, s32 arg2) {
    func_020b01d8(arg0 + 0x148);
    func_020b785c(arg0 + 0x2A0, arg2);
    M2C_FIELD(arg0, s32 *, 0x294) = 0;
    M2C_FIELD(arg0, s32 *, 0x150) = 0;
}
