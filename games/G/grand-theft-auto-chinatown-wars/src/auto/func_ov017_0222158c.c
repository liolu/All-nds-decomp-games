/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                         /* extern */
M2C_UNK func_020a28ec();                    /* extern */
s32 func_020a28f8();                             /* extern */
M2C_UNK func_ov017_022215b4();                   /* extern */

void func_ov017_0222158c(s32 arg0) {
    if (func_020a28f8(arg0 + 0x1C) != 0) {
        func_020a28ec(arg0 + 0x1C, 0);
    }
    func_02016c80(arg0 + 0x24);
    func_ov017_022215b4(arg0);
}
