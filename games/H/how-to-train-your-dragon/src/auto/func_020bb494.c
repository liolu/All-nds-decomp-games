/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0202f028();                                /* extern */
M2C_UNK func_0202f95c();                    /* extern */
s32 func_020b38c4();                                /* extern */
s32 func_020b3914();                                /* extern */

s32 func_020bb494(void) {
    if (func_020b3914() != 0) {
        func_0202f95c(func_020b38c4(), 0);
        return func_0202f028();
    }
    return 1;
}
