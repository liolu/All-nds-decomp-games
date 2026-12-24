/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a17e8(); /* extern */
s32 func_020aa570();                             /* extern */
M2C_UNK func_020af454();                            /* extern */

void func_ov083_022276a8(s32 arg0) {
    func_020af454();
    if (func_020aa570(arg0 + 0x1C) != 0) {
        func_020a17e8(arg0 + 0x1C, 1, 0, 1, 0, 0);
    }
}
