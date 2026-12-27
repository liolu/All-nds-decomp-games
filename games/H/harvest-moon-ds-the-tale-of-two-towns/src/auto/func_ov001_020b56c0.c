/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_020b3a98();               /* extern */
s32 func_ov001_020b877c();                          /* extern */
M2C_UNK func_ov001_0212fd9c();                   /* extern */

void func_ov001_020b56c0(void) {
    if (func_ov001_020b877c() == 0) {
        return;
    }
    func_ov001_020b3a98(0xE3);
    func_ov001_0212fd9c(0x515);
}
