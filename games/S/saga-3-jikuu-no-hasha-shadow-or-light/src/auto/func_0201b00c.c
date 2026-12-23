/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02013778();                            /* extern */
M2C_UNK func_02013784();                            /* extern */

void func_0201b00c(s32 arg0, u32 arg1, u32 arg2) {
    if (arg1 >= arg2) {
        func_02013778();
        return;
    }
    func_02013784();
}
