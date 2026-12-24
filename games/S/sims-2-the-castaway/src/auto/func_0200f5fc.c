#include "m2c.h"

M2C_UNK func_0200f470();                         /* extern */
M2C_UNK func_0200f4a4();                         /* extern */
M2C_UNK func_020aa00c();                    /* extern */

void func_0200f5fc(s32 arg0, s32 arg1) {
    func_020aa00c(arg0 + 0x38);
    func_020aa00c(arg0 + 0xB4, arg1);
    if (arg1 != 0) {
        return;
    }
    func_0200f470(arg0);
    func_0200f4a4(arg0);
}
