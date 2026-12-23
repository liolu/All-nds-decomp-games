/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff9028();            /* extern */
s32 func_02005660();                 /* extern */
s32 func_02021d74();                        /* extern */

s32 func_0201c500(void *arg0) {
    if (func_02005660(func_02021d74(M2C_FIELD(arg0, s32 *, 0x244), M2C_FIELD(arg0, s16 *, 0x3E0)), arg0 + 0x3E0,
                      M2C_FIELD(arg0, s8 *, 0x3F8)) != 0) {
        func_01ff9028(arg0, 0xD, 1);
        return 1;
    }
    return 0;
}
