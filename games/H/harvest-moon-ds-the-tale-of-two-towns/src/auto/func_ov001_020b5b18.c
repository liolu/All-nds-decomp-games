/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_020b3a98();                   /* extern */
s32 func_ov001_020ba8c4();                          /* extern */
s32 func_ov001_020baa1c();                          /* extern */

void func_ov001_020b5b18(void) {
    if (func_ov001_020ba8c4() != 0) {
        func_ov001_020b3a98(0x301);
        return;
    }
    if (func_ov001_020baa1c() == 0) {
        return;
    }
    func_ov001_020b3a98(0x303);
}
