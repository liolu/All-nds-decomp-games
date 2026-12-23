/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201ab4c();                            /* extern */
M2C_UNK func_0201ab58();                            /* extern */

void func_020145c8(s32 arg0, u32 arg1, u32 arg2) {
    if (arg1 >= arg2) {
        func_0201ab4c();
        return;
    }
    func_0201ab58();
}
