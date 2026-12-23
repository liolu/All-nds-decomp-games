/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0203adb0();           /* extern */

void func_020aa500(M2C_UNK arg0, void *arg1) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg1, s32 *, 0x28);
    func_0203adb0(arg0, temp_r2 + 0x18, temp_r2 + 0x24);
}
