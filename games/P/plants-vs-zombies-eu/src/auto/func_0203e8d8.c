/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_020342ac();                         /* extern */
M2C_UNK func_0203e868();                /* extern */

void func_0203e8d8(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_020342ac(0x24);
    if (temp_r0 == 0) {
        return;
    }
    func_0203e868(temp_r0, arg0);
}
