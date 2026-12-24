/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b785c();                         /* extern */

void func_ov058_02229608(void *arg0, s32 arg1, s32 arg2) {
    func_020b785c(arg0 + 0x12C);
    M2C_FIELD(arg0, s32 *, 0x134) = arg2;
    M2C_FIELD(arg0, s8 *, 0x138)  = 1;
}
