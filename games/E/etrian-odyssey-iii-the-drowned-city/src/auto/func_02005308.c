/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020052fc();                         /* extern */

void func_02005308(s32 arg0) {
    u32 temp_r0;

    temp_r0 = arg0 * 2;
    if (temp_r0 <= 0x10U) {
        return;
    }
    func_020052fc(temp_r0 - 0x10);
}
