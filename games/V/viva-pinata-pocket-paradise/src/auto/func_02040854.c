/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02040444();                                /* extern */
M2C_UNK func_0204087c();                    /* extern */

void func_02040854(s32 arg0) {
    if (arg0 != 0) {
        if (func_02040444() == -1) {
            func_0204087c(arg0, 1);
            return;
        }
        func_0204087c(arg0, 0);
    }
}
