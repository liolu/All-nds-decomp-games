/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02052208();                      /* extern */

s32 func_02052368(s32 arg0, s32 arg1) {
    void *temp_r4;

    temp_r4 = arg0 + 8 + (arg1 * 0x43C);
    if (M2C_FIELD(temp_r4, u8 *, 4) != 0) {
        func_02052208(temp_r4 + 0x430);
        M2C_FIELD(temp_r4, u8 *, 4) = 0U;
        return 1;
    }
    return 0;
}
