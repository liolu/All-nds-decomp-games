/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020036bc();                         /* extern */
s32 func_0200370c();                             /* extern */

void func_020787d0(void *arg0) {
    if (func_0200370c(M2C_FIELD(arg0, s32 *, 0x50)) != 0) {
        M2C_FIELD(arg0, s32 *, 0x30) = 4;
        return;
    }
    func_020036bc(M2C_FIELD(arg0, s32 *, 0x50));
}
