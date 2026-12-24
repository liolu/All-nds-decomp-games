/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                         /* extern */
s32 func_020a74d8();                             /* extern */
s32 func_020a74f0();                             /* extern */

void func_ov092_02223068(s32 arg0) {
    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a74f0(arg0 + 0x1C) != 0)) {
        func_02016c80(arg0 + 0x24);
    }
}
