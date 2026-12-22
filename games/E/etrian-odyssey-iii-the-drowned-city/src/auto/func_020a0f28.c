/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020060d8();       /* extern */
s32 func_020a0c5c();                                /* extern */

void func_020a0f28(void) {
    s32 temp_r0;

    temp_r0 = func_020a0c5c();
    if (temp_r0 == 0) {
        return;
    }
    func_020060d8(temp_r0, 0, 0x118);
}
