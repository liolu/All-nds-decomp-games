/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02002f7c();                        /* extern */
M2C_UNK func_02134b68();                            /* extern */

s32 func_02002f58(s32 arg0, s32 arg1) {
    if (func_02002f7c() != 0) {
        do {
            func_02134b68();
        } while (func_02002f7c(arg0, arg1) != 0);
    }
    return 1;
}
