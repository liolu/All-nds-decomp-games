/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021355f8();                      /* extern */
M2C_UNK func_02135b94();                      /* extern */
M2C_UNK func_02135be8();                      /* extern */

void func_0210ad64(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x1000) == 0xFF) {
        func_02135b94(arg0 + 0x1BF8);
        M2C_FIELD(arg0, s32 *, 0x1C10) = 1;
        func_02135be8(arg0 + 0x1BF8);
        if (M2C_FIELD(arg0, s32 *, 0x1BA4) != 0) {
            func_021355f8(arg0 + 0x1B38);
        }
    }
}
