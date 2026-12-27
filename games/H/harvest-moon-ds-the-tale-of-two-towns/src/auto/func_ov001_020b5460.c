/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200bc84();            /* extern */
M2C_UNK func_ov001_020b3a98();                   /* extern */
s32 func_ov001_020b6c1c();                          /* extern */
s32 func_ov001_020b7d90();                          /* extern */
s32 func_ov001_020b7ee4();                          /* extern */
s32 func_ov001_020b8acc();                          /* extern */
M2C_UNK func_ov001_0212fd9c();                   /* extern */
s32 func_ov001_0212fde0();                       /* extern */

void func_ov001_020b5460(void) {
    if (func_ov001_020b7ee4() != 0) {
        func_ov001_020b3a98(0xF9);
        func_ov001_0212fd9c(0x50B);
        return;
    }
    if (func_ov001_020b8acc() != 0) {
        func_ov001_020b3a98(0xE0);
        func_ov001_0212fd9c(0x518);
        return;
    }
    if (func_ov001_0212fde0(0xDFF) != 0) {
        return;
    }
    if (func_ov001_020b6c1c() != 0) {
        func_ov001_020b3a98(0x37A);
        func_ov001_0212fd9c(0x529);
        func_0200bc84(0x17, 0);
        return;
    }
    if (func_ov001_020b7d90() == 0) {
        return;
    }
    func_ov001_020b3a98(0xF3);
    func_ov001_0212fd9c(0x509);
}
