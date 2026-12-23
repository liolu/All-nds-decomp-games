/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020ebecc();                            /* extern */
M2C_UNK func_020ebed8();                            /* extern */

void func_020e1dc4(s32 arg0, u32 arg1, u32 arg2) {
    if (arg1 >= arg2) {
        func_020ebecc();
        return;
    }
    func_020ebed8();
}
