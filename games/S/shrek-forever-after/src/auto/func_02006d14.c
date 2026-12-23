/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020e8e14();                            /* extern */
M2C_UNK func_020e8e34();                            /* extern */
M2C_UNK func_020e8ea4();                            /* extern */
M2C_UNK func_020e8ec4();                            /* extern */

void func_02006d14(s32 arg0, s32 arg1) {
    if (arg0 == 0) {
        if (arg1 == 1) {
            func_020e8e34();
            return;
        }
        func_020e8e14();
        return;
    }
    if (arg1 == 1) {
        func_020e8ec4();
        return;
    }
    func_020e8ea4();
}
