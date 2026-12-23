/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020adc98();                            /* extern */
M2C_UNK func_020adca4();                            /* extern */

void func_020a5a00(s32 arg0, u32 arg1, u32 arg2) {
    if (arg1 >= arg2) {
        func_020adc98();
        return;
    }
    func_020adca4();
}
