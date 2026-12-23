/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02052064();                         /* extern */
s32 func_02083cf4();                                /* extern */

s32 func_02083cd8(void *arg0) {
    s32 temp_r0;

    func_02052064(M2C_FIELD(arg0, s32 *, 0x58));
    temp_r0                      = func_02083cf4() << 0xC;
    M2C_FIELD(arg0, s32 *, 0x60) = temp_r0;
    M2C_FIELD(arg0, s32 *, 0x5C) = temp_r0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    return 1;
}
