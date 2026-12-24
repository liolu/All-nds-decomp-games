/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a1380();                            /* extern */
M2C_UNK func_020a144c();                            /* extern */

void func_02053888(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, M2C_UNK (**)(s32), 0x18) != NULL) {
        func_020a144c();
        func_020a1380();
        M2C_FIELD(arg0, M2C_UNK (**)(s32), 0x18)(arg1);
        func_020a144c();
        func_020a1380();
    }
}
