/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020652ac();                                /* extern */
M2C_UNK func_020693d4();                            /* extern */

s32 func_02065294(void) {
    if (func_020652ac() != 0) {
        func_020693d4();
        return 1;
    }
    return 0;
}
