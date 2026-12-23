/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02020a34();                         /* extern */
s32 func_02020d40();                             /* extern */
M2C_UNK func_020922f0();                            /* extern */
s32 func_020923e0();                                /* extern */

void func_02091b1c(s32 arg0) {
    func_020922f0();
    if (func_020923e0() == 0) {
        if (func_02020d40(arg0 + 8) != 0) {
            func_02020a34(arg0 + 8);
        }
        func_02020a34(arg0 + 0x14);
    }
}
