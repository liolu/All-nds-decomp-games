/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_020b3a98();               /* extern */
s32 func_ov001_020b7c1c();                          /* extern */
M2C_UNK func_ov001_0212fd9c();                   /* extern */

void func_ov001_020b55c4(void) {
    if (func_ov001_020b7c1c() == 0) {
        return;
    }
    func_ov001_020b3a98(0xD4);
    func_ov001_0212fd9c(0x508);
}
