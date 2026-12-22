/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020060d8();     /* extern */
s32 *func_020845ec();                               /* extern */

void func_02084604(s32 arg0, s32 arg1) {
    s32 *temp_r0;

    temp_r0 = func_020845ec();
    func_020060d8(temp_r0, 0, 0x28);
    *temp_r0 = arg1;
}
