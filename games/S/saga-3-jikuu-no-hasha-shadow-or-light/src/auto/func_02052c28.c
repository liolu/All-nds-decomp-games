/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0201cb58();         /* extern */
M2C_UNK func_0201cbdc();                      /* extern */
M2C_UNK func_0201cd44();                      /* extern */

s32 func_02052c28(void *arg0, s32 arg1) {
    s32 temp_r2;
    void *temp_r4;

    temp_r4 = arg0 + 8 + (arg1 * 0x43C);
    if (M2C_FIELD(arg0, u8 *, 4) != 0) {
        if ((M2C_FIELD(temp_r4, u8 *, 4) != 0) && (M2C_FIELD(temp_r4, u8 *, 5) == 1)) {
            func_0201cd44(temp_r4 + 8);
            temp_r2 = 0x80 - M2C_FIELD(temp_r4, u16 *, 0x424);
            if (temp_r2 > 0) {
                func_0201cb58(temp_r4 + 8, temp_r4 + 0x24, (u16) temp_r2);
            }
            func_0201cbdc(temp_r4 + 8);
            M2C_FIELD(temp_r4, u8 *, 5) = 0U;
        }
        return 1;
    }
    return 0;
}
