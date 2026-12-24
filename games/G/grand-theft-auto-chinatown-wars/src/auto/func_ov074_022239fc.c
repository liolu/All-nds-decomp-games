/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020abf34();                    /* extern */
M2C_UNK func_020abffc();          /* extern */
M2C_UNK func_020ac40c();                    /* extern */

void func_ov074_022239fc(s32 arg0) {
    func_020ac40c(arg0 + 0x58, 0);
    func_020abffc(arg0 + 0x58, 5, -1, 0);
    func_020abf34(arg0 + 0x58, 0);
}
