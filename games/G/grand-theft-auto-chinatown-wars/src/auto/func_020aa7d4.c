/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020aa570();                             /* extern */
s32 func_020aa690();                             /* extern */
M2C_UNK func_020aa778();                    /* extern */
M2C_UNK func_020aa7b8();                    /* extern */

void func_020aa7d4(s32 arg0, s32 arg1) {
    if (func_020aa570(arg1) != 0) {
        func_020aa7b8(arg0, func_020aa690(arg1) + 0x30);
        return;
    }
    func_020aa778(arg0, 0);
}
