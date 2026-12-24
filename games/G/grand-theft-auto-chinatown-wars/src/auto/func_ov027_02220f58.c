/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7da8();                         /* extern */
M2C_UNK func_020b7d30();                    /* extern */
M2C_UNK func_020b884c();               /* extern */

void func_ov027_02220f58(s32 arg0) {
    func_020a7da8(arg0 + 0xF4);
    if (func_020a74d8(arg0 + 0xE0) != 0) {
        func_020b7d30(arg0 + 0xE0, 4);
        func_020b884c(arg0 + 0xE0, 8, 0xF);
    }
}
