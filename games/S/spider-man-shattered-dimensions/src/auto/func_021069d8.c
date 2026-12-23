/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0210eb58();                            /* extern */
M2C_UNK func_0210eb64();                            /* extern */

void func_021069d8(s32 arg0, u32 arg1, u32 arg2) {
    if (arg1 >= arg2) {
        func_0210eb58();
        return;
    }
    func_0210eb64();
}
