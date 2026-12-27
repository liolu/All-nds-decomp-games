/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_020b3a98();                   /* extern */
s32 func_ov001_020b9c40();                          /* extern */
s32 func_ov001_020b9da0();                          /* extern */

void func_ov001_020b5c38(void) {
    if (func_ov001_020b9c40() != 0) {
        func_ov001_020b3a98(0x31E);
        return;
    }
    if (func_ov001_020b9da0() == 0) {
        return;
    }
    func_ov001_020b3a98(0x320);
}
