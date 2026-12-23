/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02040aec();                    /* extern */
M2C_UNK func_02041250();                            /* extern */
s32 func_02041258();                                /* extern */

void func_02040cfc(s32 arg0) {
    if (func_02041258() == 0) {
        func_02041250();
    }
    func_02040aec(arg0, 2);
}
