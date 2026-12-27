/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_020b3a98();                   /* extern */
s32 func_ov001_020b9ce8();                          /* extern */
s32 func_ov001_020baaf8();                          /* extern */
s32 func_ov001_020bb654();                          /* extern */

void func_ov001_020b5b54(void) {
    if (func_ov001_020b9ce8() != 0) {
        func_ov001_020b3a98(0x31F);
        return;
    }
    if (func_ov001_020baaf8() != 0) {
        func_ov001_020b3a98(0x2FA);
        return;
    }
    if (func_ov001_020bb654() == 0) {
        return;
    }
    func_ov001_020b3a98(0x30F);
}
