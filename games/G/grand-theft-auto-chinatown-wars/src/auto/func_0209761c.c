/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02096d54();                    /* extern */
M2C_UNK func_02096d88();                    /* extern */

void func_0209761c(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_02096d54(arg0, 2);
        func_02096d88(arg0, 1);
        return;
    }
    func_02096d88(arg0, 2);
    func_02096d54(arg0, 1);
}
