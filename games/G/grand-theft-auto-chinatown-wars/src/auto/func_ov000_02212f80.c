/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a297c();                         /* extern */
M2C_UNK func_020a2a28();                         /* extern */

s32 func_ov000_02212f80(s32 arg0) {
    func_020a297c();
    func_020a297c(arg0 + 8);
    func_020a2a28(arg0 + 0x10);
    return arg0;
}
