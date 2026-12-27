/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_020b3a98();               /* extern */
s32 func_ov001_020b8fc4();                          /* extern */
s32 func_ov001_020b91c8();                          /* extern */
s32 func_ov001_020b92dc();                          /* extern */
M2C_UNK func_ov001_0212fd9c();                   /* extern */

void func_ov001_020b577c(void) {
    if (func_ov001_020b8fc4() != 0) {
        func_ov001_020b3a98(0xE6);
        func_ov001_0212fd9c(0x522);
        func_ov001_0212fd9c(0x51E);
        func_ov001_0212fd9c(0x52B);
        return;
    }
    if (func_ov001_020b91c8() != 0) {
        func_ov001_020b3a98(0xE5);
        func_ov001_0212fd9c(0x522);
        return;
    }
    if (func_ov001_020b92dc() == 0) {
        return;
    }
    func_ov001_020b3a98(0xFB);
    func_ov001_0212fd9c(0x52B);
}
