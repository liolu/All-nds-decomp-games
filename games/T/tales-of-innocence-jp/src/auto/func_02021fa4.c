/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02046990();               /* extern */
M2C_UNK func_02046a4c();               /* extern */

void func_02021fa4(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_02046a4c(arg1, arg0 + 0xD90, 8);
        return;
    }
    func_02046990(arg0 + 0xD90, 0, 8);
}
