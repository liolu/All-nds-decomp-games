/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02029be0(); /* extern */
M2C_UNK func_ov009_0206f440(); /* extern */

void func_02028f54(void) {
    s32 temp_r0;

    temp_r0 = func_02029be0(0x30, 0, 0, 0);
    if (temp_r0 == 0) {
        return;
    }
    func_ov009_0206f440(temp_r0, 8, 0);
}
