/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_020342ac();                         /* extern */
M2C_UNK func_020392b4();                /* extern */

void func_0203ea10(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_020342ac(0x18);
    if (temp_r0 == 0) {
        return;
    }
    func_020392b4(temp_r0, arg0);
}
