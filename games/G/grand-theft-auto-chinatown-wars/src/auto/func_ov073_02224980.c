/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                         /* extern */
M2C_UNK func_020a719c();                    /* extern */
s32 func_020a74d8();                             /* extern */

void func_ov073_02224980(s32 arg0) {
    if (func_020a74d8(arg0 + 0x34) != 0) {
        func_020a719c(arg0 + 0x34, 0);
    }
    func_02016c80(arg0 + 0x40);
}
