/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_020b3a98();                   /* extern */
s32 func_ov001_020b98f4();                          /* extern */
s32 func_ov001_020b9b50();                          /* extern */
s32 func_ov001_020ba810();                          /* extern */

void func_ov001_020b5be4(void) {
    if (func_ov001_020b98f4() != 0) {
        func_ov001_020b3a98(0x312);
        return;
    }
    if (func_ov001_020b9b50() != 0) {
        func_ov001_020b3a98(0x315);
        return;
    }
    if (func_ov001_020ba810() == 0) {
        return;
    }
    func_ov001_020b3a98(0x300);
}
