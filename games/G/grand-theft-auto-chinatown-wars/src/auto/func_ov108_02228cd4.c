/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b785c();                 /* extern */

void func_ov108_02228cd4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0x120) = arg1;
    M2C_FIELD(arg0, s32 *, 0x124) = arg2;
    func_020b785c(arg0 + 0x118, arg3);
    M2C_FIELD(arg0, s32 *, 0x180) = 0;
}
