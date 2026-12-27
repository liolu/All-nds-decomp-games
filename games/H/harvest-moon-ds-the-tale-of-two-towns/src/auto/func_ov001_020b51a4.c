/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200bc84();            /* extern */
M2C_UNK func_ov001_020b3a98();                   /* extern */
s32 func_ov001_020b6c1c();                          /* extern */
s32 func_ov001_020bb728();                          /* extern */
M2C_UNK func_ov001_0212fd9c();               /* extern */
s32 func_ov001_0212fde0();                       /* extern */

void func_ov001_020b51a4(void) {
    if (func_ov001_0212fde0(0xDFF) != 0) {
        return;
    }
    if (func_ov001_020bb728() != 0) {
        func_ov001_020b3a98(0x318);
        return;
    }
    if (func_ov001_020b6c1c() == 0) {
        return;
    }
    func_ov001_020b3a98(0x379);
    func_ov001_0212fd9c(0x529);
    func_0200bc84(0x17, 0);
}
