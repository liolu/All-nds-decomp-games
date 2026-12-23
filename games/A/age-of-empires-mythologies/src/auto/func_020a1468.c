/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02060b8c();                                /* extern */
M2C_UNK func_02069150();                    /* extern */
M2C_UNK func_020692b8();                         /* extern */

s32 func_020a1468(void *arg0, s32 arg1) {
    if (arg1 == 0) {
        func_02069150(func_02060b8c() + 0x1EC, M2C_FIELD(arg0, s32 *, 0x68));
        func_020692b8(func_02060b8c() + 0x1EC);
    }
    return 1;
}
