/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                         /* extern */
M2C_UNK func_02016cbc();                         /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */

s32 func_ov073_0222acd0(s32 arg0, s32 arg1, s32 arg2) {
    func_02016cbc(arg0 + 0x30);
    if ((arg2 != 0) && ((func_020a74d8(arg0 + 0x1C) == 0) || (func_020a6f30(arg0 + 0x1C) == 0))) {
        func_02016c80(arg0 + 0x30);
        return 1;
    }
    return 0;
}
