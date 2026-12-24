/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                         /* extern */
M2C_UNK func_020a2a28();                            /* extern */
M2C_UNK func_020b8d1c();                         /* extern */

s32 func_ov080_02227b80(s32 arg0) {
    func_020a2a28();
    func_020b8d1c(arg0 + 8);
    func_02001c44(arg0 + 0x10);
    return arg0;
}
