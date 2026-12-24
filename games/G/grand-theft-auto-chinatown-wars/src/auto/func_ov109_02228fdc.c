/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov109_02222a4c();                   /* extern */
M2C_UNK func_ov109_02225f00();                   /* extern */
s32 func_ov109_02226524();                       /* extern */
M2C_UNK func_ov109_022267e4();                   /* extern */

void func_ov109_02228fdc(s32 arg0) {
    func_ov109_022267e4(arg0 + 0x120);
    func_ov109_02225f00(arg0 + 0x188);
    if (func_ov109_02226524(arg0 + 0x1C) != 0) {
        func_ov109_02222a4c(arg0 + 0x1C);
    }
}
