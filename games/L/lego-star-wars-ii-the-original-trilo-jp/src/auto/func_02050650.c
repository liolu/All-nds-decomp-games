/* compiler: 2.0/base */
#include "m2c.h"

s32 func_0205da50();       /* extern */
M2C_UNK func_02093dc8();       /* extern */

s32 func_02050650(void *arg0) {
    s32 temp_r0;

    temp_r0 = func_0205da50(0xC, 0, 4);
    if (temp_r0 != 0) {
        func_02093dc8(temp_r0, M2C_FIELD(arg0, u16 *, 8), M2C_FIELD(arg0, u8 *, 0xB), M2C_FIELD(arg0, u8 *, 0xC), 1);
    }
    return 0;
}
