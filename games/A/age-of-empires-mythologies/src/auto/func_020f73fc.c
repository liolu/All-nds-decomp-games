/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020eee10();                    /* extern */
s32 func_020f7328();         /* extern */

void func_020f73fc(void **arg0, M2C_UNK arg1) {
    s32 sp0;
    void *temp_r4;

    temp_r4 = *arg0;
    if (func_020f7328(arg0, arg1, &sp0) != 0) {
        func_020eee10(M2C_FIELD(temp_r4, s32 *, 0x5C8), sp0);
    }
}
