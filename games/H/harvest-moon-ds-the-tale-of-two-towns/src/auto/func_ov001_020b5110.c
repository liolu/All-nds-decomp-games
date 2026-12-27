/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_020b3a98();               /* extern */
s32 func_ov001_020b7370();                          /* extern */
s32 func_ov001_020b7604();                          /* extern */
s32 func_ov001_020b7738();                          /* extern */
s32 func_ov001_020b7a94();                          /* extern */
M2C_UNK func_ov001_0212fd9c();                   /* extern */

void func_ov001_020b5110(void) {
    if (func_ov001_020b7370() != 0) {
        func_ov001_020b3a98(0xD5);
        func_ov001_0212fd9c(0x501);
        return;
    }
    if (func_ov001_020b7604() != 0) {
        func_ov001_020b3a98(0xD8);
        func_ov001_0212fd9c(0x503);
        return;
    }
    if (func_ov001_020b7738() != 0) {
        func_ov001_020b3a98(0xD9);
        func_ov001_0212fd9c(0x504);
        return;
    }
    if (func_ov001_020b7a94() == 0) {
        return;
    }
    func_ov001_020b3a98(0xD3);
    func_ov001_0212fd9c(0x507);
}
