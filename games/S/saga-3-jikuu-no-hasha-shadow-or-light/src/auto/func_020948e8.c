/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0200b30c();                        /* extern */
s32 func_02018054();                        /* extern */
s32 func_0202c1e8();                        /* extern */

void func_020948e8(void *arg0, void *arg1) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r7;

    temp_r4 = func_0200b30c(((s32) (M2C_FIELD(arg0, s32 *, 4) << 0xA) >> 0x16) << 0xC, 0x64);
    temp_r7 = func_02018054(M2C_FIELD(arg1, s32 *, 0x14) << 0xC, 0x64000);
    temp_r5 = func_02018054(M2C_FIELD(arg1, u16 *, 0x22) << 0xC, 0x64000);
    func_0202c1e8(func_0202c1e8(temp_r4, temp_r7), temp_r5);
}
