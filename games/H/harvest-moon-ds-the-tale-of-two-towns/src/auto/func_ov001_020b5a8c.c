/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_020b3a98();                   /* extern */
s32 func_ov001_020ba164();                          /* extern */
s32 func_ov001_020baf68();                          /* extern */

void func_ov001_020b5a8c(void) {
    if (func_ov001_020ba164() != 0) {
        func_ov001_020b3a98(0x333);
        return;
    }
    if (func_ov001_020baf68() == 0) {
        return;
    }
    func_ov001_020b3a98(0x308);
}
