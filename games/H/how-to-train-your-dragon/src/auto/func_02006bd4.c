/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020c7d7c();                            /* extern */
M2C_UNK func_020c7d9c();                            /* extern */
M2C_UNK func_020c7e0c();                            /* extern */
M2C_UNK func_020c7e2c();                            /* extern */

void func_02006bd4(s32 arg0, s32 arg1) {
    if (arg0 == 0) {
        if (arg1 == 1) {
            func_020c7d9c();
            return;
        }
        func_020c7d7c();
        return;
    }
    if (arg1 == 1) {
        func_020c7e2c();
        return;
    }
    func_020c7e0c();
}
