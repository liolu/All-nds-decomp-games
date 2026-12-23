/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02052264();                 /* extern */

void func_020524a0(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x724) != 0) {
        M2C_FIELD(arg0, s32 *, 0x71C) = 8;
        func_02052264(arg0, M2C_FIELD(arg0, s32 *, 0x710));
        M2C_FIELD(arg0, s32 *, 0x710) = 0x1D;
        M2C_FIELD(arg0, u8 *, 0x724)  = 0U;
    }
}
