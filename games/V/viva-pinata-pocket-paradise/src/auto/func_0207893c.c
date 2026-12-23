/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02076048();                   /* extern */
M2C_UNK func_02078750();            /* extern */

void func_0207893c(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x3C) = func_02076048(arg1, 0, 0);
    func_02078750(arg0, M2C_FIELD(arg0, s32 *, 0x3C), arg2);
}
