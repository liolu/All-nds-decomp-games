/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02077a70();                                /* extern */
M2C_UNK func_02084958();                 /* extern */
M2C_UNK func_020849b4();                    /* extern */

s32 func_02022ba0(void *arg0) {
    if (func_02077a70() != 0) {
        func_020849b4(M2C_FIELD(arg0, s32 *, 0x130), 2);
        func_02084958(arg0 + 0x141, 1);
        return 1;
    }
    return 0;
}
