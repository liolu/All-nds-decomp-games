/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02004c08();                             /* extern */
M2C_UNK func_02050c74();               /* extern */

void func_02050f68(void *arg0, void *arg1) {
    s32 temp_r6;

    temp_r6 = M2C_FIELD(arg0, s32 *, 0x20) + 8;
    func_02050c74(arg1 + 0x20, temp_r6, func_02004c08(temp_r6));
    M2C_FIELD(arg1, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
}
