/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_020b3a98();               /* extern */
s32 func_ov001_020b9a7c();                          /* extern */
s32 func_ov001_020bac7c();                          /* extern */

void func_ov001_020b5bb0(void) {
    if (func_ov001_020b9a7c() != 0) {
        func_ov001_020b3a98(0x314);
        return;
    }
    if (func_ov001_020bac7c() == 0) {
        return;
    }
    func_ov001_020b3a98(0x2FC);
}
