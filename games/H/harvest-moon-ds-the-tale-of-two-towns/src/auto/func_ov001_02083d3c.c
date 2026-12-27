/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_02083d6c();               /* extern */
s32 func_ov001_02083de0();                   /* extern */
s32 func_ov001_021235c8();                          /* extern */

void func_ov001_02083d3c(M2C_UNK arg0) {
    if (func_ov001_021235c8() & 0x800) {
        return;
    }
    if (func_ov001_02083de0(arg0) != 1) {
        return;
    }
    func_ov001_02083d6c(0);
}
