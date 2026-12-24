/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b89f4();                         /* extern */

void func_ov062_022249ac(s32 arg0) {
    func_020af454();
    if ((func_020a74d8(arg0 + 0x20) != 0) && (func_020a6f30(arg0 + 0x20) != 0)) {
        func_020b89f4(arg0 + 0x20);
    }
}
