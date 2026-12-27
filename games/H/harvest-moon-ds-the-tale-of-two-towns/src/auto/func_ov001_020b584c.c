/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_020b3a98();               /* extern */
s32 func_ov001_020b93d8();                          /* extern */
M2C_UNK func_ov001_0212fd9c();                   /* extern */

void func_ov001_020b584c(void) {
    if (func_ov001_020b93d8() == 0) {
        return;
    }
    func_ov001_020b3a98(0xF0);
    func_ov001_0212fd9c(0x524);
}
