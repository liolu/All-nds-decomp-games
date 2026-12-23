/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02093c50();                      /* extern */
M2C_UNK func_020941d8();                      /* extern */
M2C_UNK func_0209422c();                      /* extern */

void func_02060114(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x1000) == 0xFF) {
        func_020941d8(arg0 + 0x1BF8);
        M2C_FIELD(arg0, s32 *, 0x1C10) = 1;
        func_0209422c(arg0 + 0x1BF8);
        if (M2C_FIELD(arg0, s32 *, 0x1BA4) != 0) {
            func_02093c50(arg0 + 0x1B38);
        }
    }
}
