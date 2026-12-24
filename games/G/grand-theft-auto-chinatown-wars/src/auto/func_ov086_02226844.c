/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov086_02222a18();                   /* extern */
s32 func_ov086_02225908();                       /* extern */

void func_ov086_02226844(s32 arg0) {
    if (func_ov086_02225908(arg0 + 0x1C) != 0) {
        func_ov086_02222a18(arg0 + 0x1C);
    }
}
