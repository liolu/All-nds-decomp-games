/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                         /* extern */
s32 func_02016cd0();                             /* extern */
M2C_UNK func_020a3b24();                    /* extern */
M2C_UNK func_020af454();                            /* extern */

void func_ov111_02221bc8(s32 arg0) {
    func_020af454();
    func_020a3b24(0, 0);
    if (func_02016cd0(arg0 + 0x34) != 0) {
        func_02016c80(arg0 + 0x34);
    }
}
