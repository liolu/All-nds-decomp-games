/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201c730();                                /* extern */
M2C_UNK func_020b92f0();                            /* extern */
M2C_UNK func_020ba4f0();                     /* extern */
M2C_UNK func_020ba658();                     /* extern */
M2C_UNK func_020ba6b4();            /* extern */

void func_020b9424(M2C_UNK arg0) {
    func_020b92f0();
    func_020ba4f0(arg0);
    func_020ba658(arg0);
    if (func_0201c730() == 2) {
        func_020ba6b4(arg0, 3);
        return;
    }
    func_020ba6b4(arg0, 0xA);
}
