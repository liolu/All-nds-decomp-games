/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_020b3a98();               /* extern */
s32 func_ov001_020b96ac();                          /* extern */
s32 func_ov001_020b97c8();                          /* extern */
M2C_UNK func_ov001_0212fd9c();                   /* extern */

void func_ov001_020b5874(void) {
    if (func_ov001_020b96ac() != 0) {
        func_ov001_020b3a98(0xEE);
        func_ov001_0212fd9c(0x526);
        return;
    }
    if (func_ov001_020b97c8() == 0) {
        return;
    }
    func_ov001_020b3a98(0xEF);
    func_ov001_0212fd9c(0x527);
}
