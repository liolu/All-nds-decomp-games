/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_020b3a98();                   /* extern */
s32 func_ov001_020b9e68();                          /* extern */
s32 func_ov001_020ba5e0();                          /* extern */
s32 func_ov001_020bb278();                          /* extern */

void func_ov001_020b5d5c(void) {
    if (func_ov001_020b9e68() != 0) {
        func_ov001_020b3a98(0x321);
        return;
    }
    if (func_ov001_020ba5e0() != 0) {
        func_ov001_020b3a98(0x32B);
        return;
    }
    if (func_ov001_020bb278() == 0) {
        return;
    }
    func_ov001_020b3a98(0x2F6);
}
