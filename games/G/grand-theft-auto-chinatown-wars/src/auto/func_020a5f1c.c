/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a2b88();                                /* extern */
M2C_UNK func_020a2b8c();                         /* extern */
M2C_UNK func_020a5d94();                    /* extern */

void func_020a5f1c(s32 arg0) {
    func_020a2b8c(arg0 + 0x44);
    func_020a5d94(arg0 + 0x2A0 + (0x2C * func_020a2b88()), 0);
}
