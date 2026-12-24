/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                         /* extern */
s32 func_02016cd0();                             /* extern */
M2C_UNK func_ov105_0222257c();                      /* extern */

void func_ov105_0222255c(s32 arg0) {
    func_ov105_0222257c();
    if (func_02016cd0(arg0 + 0x38) != 0) {
        func_02016c80(arg0 + 0x38);
    }
}
