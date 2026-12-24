/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                         /* extern */
s32 func_ov109_02225878();                       /* extern */
M2C_UNK func_ov109_0222589c();                   /* extern */

void func_ov109_02226b2c(s32 arg0) {
    func_02016c80(arg0 + 0xDC);
    if (func_ov109_02225878(arg0 + 0x1C) != 0) {
        func_ov109_0222589c(arg0 + 0x1C);
    }
}
