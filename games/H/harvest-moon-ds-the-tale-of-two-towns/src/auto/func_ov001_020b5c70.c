/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_020b3a98();                   /* extern */
s32 func_ov001_020b99b0();                          /* extern */
s32 func_ov001_020babb8();                          /* extern */
s32 func_ov001_020bad28();                          /* extern */

void func_ov001_020b5c70(void) {
    if (func_ov001_020b99b0() != 0) {
        func_ov001_020b3a98(0x313);
        return;
    }
    if (func_ov001_020babb8() != 0) {
        func_ov001_020b3a98(0x2FB);
        return;
    }
    if (func_ov001_020bad28() == 0) {
        return;
    }
    func_ov001_020b3a98(0x2FD);
}
