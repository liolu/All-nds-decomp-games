/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_0211cb8c();                      /* extern */
M2C_UNK func_ov001_021222c4();                      /* extern */
s32 func_ov001_021235b8();                          /* extern */
s32 func_ov001_021235c8();                          /* extern */
M2C_UNK func_ov001_0212fd9c();               /* extern */

void func_ov001_0212324c(void) {
    if (func_ov001_021235c8() != 7) {
        return;
    }
    func_ov001_0211cb8c();
    if (func_ov001_021235b8() != 1) {
        return;
    }
    func_ov001_021222c4();
    func_ov001_0212fd9c(0x3B4);
}
