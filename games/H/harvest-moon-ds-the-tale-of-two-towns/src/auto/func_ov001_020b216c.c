/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_01ffa718();   /* extern */
s32 func_ov001_020998bc();                          /* extern */
M2C_UNK func_ov001_020b1c88();                      /* extern */
s32 func_ov003_0228ca18();                          /* extern */

void func_ov001_020b216c(void) {
    s32 temp_r4;

    temp_r4 = func_ov001_020998bc();
    func_01ffa718(temp_r4, (u8) (func_ov003_0228ca18() + 0x11), 0xE8, 0xB0);
    func_ov001_020b1c88();
}
