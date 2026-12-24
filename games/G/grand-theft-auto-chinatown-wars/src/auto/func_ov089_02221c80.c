/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                         /* extern */
s32 func_02016cd0();                             /* extern */
s32 func_020a6f30();                             /* extern */
M2C_UNK func_020a72ac();                    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020af454();                         /* extern */

void func_ov089_02221c80(s32 arg0) {
    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_020af454(arg0);
        func_020a72ac(arg0 + 0x1C, 0);
        if (func_02016cd0(arg0 + 0x40) != 0) {
            func_02016c80(arg0 + 0x40);
        }
    }
}
