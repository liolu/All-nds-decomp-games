/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_020b3a98();                   /* extern */
s32 func_ov001_020b8c04();                          /* extern */
s32 func_ov001_020bbd30();                          /* extern */
M2C_UNK func_ov001_0212fd9c();                   /* extern */

void func_ov001_020b57fc(void) {
    if (func_ov001_020bbd30() != 0) {
        func_ov001_020b3a98(0x157);
        func_ov001_0212fd9c(0x533);
        return;
    }
    if (func_ov001_020b8c04() == 0) {
        return;
    }
    func_ov001_020b3a98(0xDD);
    func_ov001_0212fd9c(0x519);
}
