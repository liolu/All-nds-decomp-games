/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020060d8();           /* extern */
s32 func_0204a6e8();                                /* extern */

void func_020660bc(void) {
    s32 temp_r0;

    temp_r0 = func_0204a6e8();
    if (temp_r0 == 0) {
        return;
    }
    func_020060d8(temp_r0, 0, 0x1E04);
}
