/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_020b3a98();               /* extern */
s32 func_ov001_020b8020();                          /* extern */
s32 func_ov001_020b89b8();                          /* extern */
s32 func_ov001_020b8d20();                          /* extern */
s32 func_ov001_020b9090();                          /* extern */
M2C_UNK func_ov001_0212fd9c();                   /* extern */

void func_ov001_020b53cc(void) {
    if (func_ov001_020b89b8() != 0) {
        func_ov001_020b3a98(0xDB);
        func_ov001_0212fd9c(0x517);
        return;
    }
    if (func_ov001_020b8d20() != 0) {
        func_ov001_020b3a98(0xE4);
        func_ov001_0212fd9c(0x51A);
        return;
    }
    if (func_ov001_020b9090() != 0) {
        func_ov001_020b3a98(0xE8);
        func_ov001_0212fd9c(0x51F);
        return;
    }
    if (func_ov001_020b8020() == 0) {
        return;
    }
    func_ov001_020b3a98(0xF6);
    func_ov001_0212fd9c(0x50E);
}
