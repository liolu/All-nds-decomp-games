/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02006f78();                         /* extern */

void func_02006f84(s32 arg0) {
    u32 temp_r0;

    temp_r0 = arg0 * 2;
    if (temp_r0 <= 0x10U) {
        return;
    }
    func_02006f78(temp_r0 - 0x10);
}
