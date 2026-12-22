/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02072ea8();                /* extern */
M2C_UNK func_02073568();                /* extern */

void func_02073c28(M2C_UNK arg0, s32 arg1, s32 arg2) {
    if (arg1 == 1) {
        func_02073568(arg0, arg2);
        return;
    }
    func_02072ea8(arg0, arg2);
}
