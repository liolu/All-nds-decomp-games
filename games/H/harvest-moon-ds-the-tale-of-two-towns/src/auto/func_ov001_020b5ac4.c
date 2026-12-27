/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_020b3a98();                   /* extern */
s32 func_ov001_020ba22c();                          /* extern */
s32 func_ov001_020bb1b4();                          /* extern */
s32 func_ov001_020bb33c();                          /* extern */

void func_ov001_020b5ac4(void) {
    if (func_ov001_020ba22c() != 0) {
        func_ov001_020b3a98(0x324);
        return;
    }
    if (func_ov001_020bb1b4() != 0) {
        func_ov001_020b3a98(0x2F5);
        return;
    }
    if (func_ov001_020bb33c() == 0) {
        return;
    }
    func_ov001_020b3a98(0x2F7);
}
