/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020ffa10();                 /* extern */
M2C_UNK func_020ffb08();                      /* extern */
M2C_UNK func_020ffb5c();                      /* extern */

void func_020ffb84(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
        func_020ffa10(arg0, 0);
        func_020ffb08(arg0);
        if ((s32) M2C_FIELD(arg0, s32 *, 0x1C) > 0) {
            func_020ffb5c(arg0);
        }
        if (M2C_FIELD(arg0, s32 *, 0x10) == 0) {
            M2C_FIELD(arg0, M2C_UNK(**)(void *, s32, s32, s32), 0x44)(arg0, 2, 0, M2C_FIELD(arg0, s32 *, 0x48));
        }
    }
}
