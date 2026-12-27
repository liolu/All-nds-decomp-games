/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_020f7e5c(); /* extern */
s32 func_ov001_0212fde0();                       /* extern */

void func_ov001_020bef98(void) {
    if (func_ov001_0212fde0(0x898) != 0) {
        func_ov001_020f7e5c(0, 7, 0);
        func_ov001_020f7e5c(1, 6, 0);
        return;
    }
    func_ov001_020f7e5c(2, 6, 0);
}
