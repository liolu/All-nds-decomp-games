/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_020b3a98();               /* extern */
s32 func_ov001_020b7490();                          /* extern */
M2C_UNK func_ov001_0212fd9c();                   /* extern */

void func_ov001_020b5208(void) {
    if (func_ov001_020b7490() == 0) {
        return;
    }
    func_ov001_020b3a98(0xD7);
    func_ov001_0212fd9c(0x502);
}
