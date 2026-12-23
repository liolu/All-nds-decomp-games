/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020036bc();                         /* extern */
s32 func_0200370c();                             /* extern */
M2C_UNK func_0208b644();                            /* extern */
s32 func_0208b6b4();                                /* extern */

void func_02073348(void *arg0) {
    func_0208b644();
    if (func_0208b6b4() != 0) {
        if (func_0200370c(M2C_FIELD(arg0, s32 *, 0x34)) != 0) {
            M2C_FIELD(arg0, s32 *, 0x30) = 3;
            return;
        }
        func_020036bc(M2C_FIELD(arg0, s32 *, 0x34));
    }
}
