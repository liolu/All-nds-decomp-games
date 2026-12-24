/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a1380();                            /* extern */
M2C_UNK func_020a144c();                            /* extern */

s32 func_02053928(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, M2C_UNK (**)(s32), 0x2C) != NULL) {
        func_020a144c();
        func_020a1380();
        M2C_FIELD(arg0, M2C_UNK (**)(s32), 0x2C)(arg1);
        func_020a144c();
        func_020a1380();
        return 1;
    }
    return 0;
}
