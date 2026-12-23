/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0209878c();    /* extern */
extern M2C_UNK func_02029a1c;

s32 *func_02029cec(s32 *arg0) {
    s32 temp_r0;

    temp_r0 = *arg0;
    if (temp_r0 != 0) {
        func_0209878c(temp_r0, 0x44, 8, &func_02029a1c);
    }
    return arg0;
}
