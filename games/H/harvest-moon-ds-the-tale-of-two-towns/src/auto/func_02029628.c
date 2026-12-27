/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0202961c();                         /* extern */

void func_02029628(s32 arg0) {
    u32 temp_r0;

    temp_r0 = arg0 * 2;
    if (temp_r0 <= 0x10U) {
        return;
    }
    func_0202961c(temp_r0 - 0x10);
}
