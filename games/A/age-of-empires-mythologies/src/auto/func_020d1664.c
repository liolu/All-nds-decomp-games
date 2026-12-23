/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02018298();                                /* extern */
s32 func_0201854c();                                /* extern */
s32 func_0201859c();                                /* extern */
M2C_UNK func_02018de4();                    /* extern */

s32 func_020d1664(void) {
    if (func_0201859c() != 0) {
        func_02018de4(func_0201854c(), 0);
        return func_02018298();
    }
    return 1;
}
