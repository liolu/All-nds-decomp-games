/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a1380();                            /* extern */
M2C_UNK func_020a144c();                            /* extern */

void func_020539dc(s32 arg0, s32 *arg1) {
    if (M2C_FIELD((arg0 + (*arg1 * 4)), s32 *, 0x10) != 0) {
        func_020a144c();
        func_020a1380();
        M2C_FIELD((arg0 + (*arg1 * 4)), M2C_UNK (**)(s32 *), 0x10)(arg1);
        func_020a144c();
        func_020a1380();
    }
}
