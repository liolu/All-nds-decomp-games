/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02111dfc();                            /* extern */
M2C_UNK func_02111e1c();                            /* extern */
M2C_UNK func_02111e6c();                            /* extern */
M2C_UNK func_02111e8c();                            /* extern */

void func_020024d4(s32 arg0, s32 arg1) {
    if (arg0 == 0) {
        if (arg1 == 1) {
            func_02111e1c();
            return;
        }
        func_02111dfc();
        return;
    }
    if (arg1 == 1) {
        func_02111e8c();
        return;
    }
    func_02111e6c();
}
