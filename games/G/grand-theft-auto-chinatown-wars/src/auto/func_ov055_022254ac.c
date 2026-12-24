/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                         /* extern */
s32 func_02016cd0();                             /* extern */
M2C_UNK func_020abf34();                    /* extern */

void func_ov055_022254ac(s32 arg0) {
    func_020abf34(arg0 + 0x1C, 0xFF);
    if (func_02016cd0(arg0 + 0x58) != 0) {
        func_02016c80(arg0 + 0x58);
    }
}
