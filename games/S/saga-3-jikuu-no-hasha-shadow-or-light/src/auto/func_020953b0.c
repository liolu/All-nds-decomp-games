/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 *func_0205a1c4();                            /* extern */
extern M2C_UNK data_021487e8;

s32 func_020953b0(s32 arg0, s32 arg1) {
    s32 *temp_r0;

    temp_r0 = func_0205a1c4(M2C_FIELD(&data_021487e8, s32 *, 0x60));
    if ((temp_r0 != NULL) && (arg1 != 0)) {
        return (s32) (*temp_r0 << 0x14) >> 0x14;
    }
    return 0;
}
