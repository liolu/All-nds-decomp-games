/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_020b3a98();                   /* extern */
s32 func_ov001_020b94fc();                          /* extern */
s32 func_ov001_020bb8b8();                          /* extern */
s32 func_ov001_020bb998();                          /* extern */
s32 func_ov001_020bba80();                          /* extern */
M2C_UNK func_ov001_0212fd9c();                   /* extern */

void func_ov001_020b5230(void) {
    if (func_ov001_020b94fc() != 0) {
        func_ov001_020b3a98(0xED);
        func_ov001_0212fd9c(0x525);
        return;
    }
    if (func_ov001_020bb8b8() != 0) {
        func_ov001_020b3a98(0x119);
        func_ov001_0212fd9c(0x52C);
        return;
    }
    if (func_ov001_020bb998() != 0) {
        func_ov001_020b3a98(0x11A);
        func_ov001_0212fd9c(0x52D);
        return;
    }
    if (func_ov001_020bba80() == 0) {
        return;
    }
    func_ov001_020b3a98(0x11B);
    func_ov001_0212fd9c(0x52E);
}
