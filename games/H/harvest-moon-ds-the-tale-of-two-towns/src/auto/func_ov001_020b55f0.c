/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_020b3a98();               /* extern */
s32 func_ov001_020b7238();                          /* extern */
s32 func_ov001_020b81bc();                          /* extern */
M2C_UNK func_ov001_0212fd9c();               /* extern */
s32 func_ov001_0212fde0();                       /* extern */

void func_ov001_020b55f0(void) {
    if (func_ov001_0212fde0(0xDFF) != 0) {
        return;
    }
    if (func_ov001_020b7238() != 0) {
        func_ov001_020b3a98(0xD6);
        func_ov001_0212fd9c(0x500);
        return;
    }
    if (func_ov001_020b81bc() == 0) {
        return;
    }
    func_ov001_020b3a98(0xF8);
    func_ov001_0212fd9c(0x510);
}
