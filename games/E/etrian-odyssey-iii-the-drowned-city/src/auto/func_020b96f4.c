/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0201b52c();                            /* extern */
s32 func_0201c730();                                /* extern */
M2C_UNK func_0202ff44();                     /* extern */
s32 func_020b9228();                                /* extern */
M2C_UNK func_020b9360();                            /* extern */
M2C_UNK func_020b9424();                         /* extern */

void func_020b96f4(void) {
    s32 temp_r4;

    temp_r4 = func_020b9228();
    func_0201b52c();
    if (func_0201c730() == 0) {
        func_020b9360();
    } else {
        func_020b9424(temp_r4);
    }
    func_0202ff44(3);
}
