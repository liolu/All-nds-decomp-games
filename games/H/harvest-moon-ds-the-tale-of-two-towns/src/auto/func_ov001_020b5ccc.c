/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_020b3a98();                   /* extern */
s32 func_ov001_020ba52c();                          /* extern */
s32 func_ov001_020ba758();                          /* extern */
s32 func_ov001_020ba970();                          /* extern */
s32 func_ov001_020badf0();                          /* extern */
s32 func_ov001_020baeb0();                          /* extern */

void func_ov001_020b5ccc(void) {
    if (func_ov001_020ba52c() != 0) {
        func_ov001_020b3a98(0x32A);
        return;
    }
    if (func_ov001_020ba758() != 0) {
        func_ov001_020b3a98(0x32D);
        return;
    }
    if (func_ov001_020ba970() != 0) {
        func_ov001_020b3a98(0x302);
        return;
    }
    if (func_ov001_020badf0() != 0) {
        func_ov001_020b3a98(0x306);
        return;
    }
    if (func_ov001_020baeb0() == 0) {
        return;
    }
    func_ov001_020b3a98(0x307);
}
