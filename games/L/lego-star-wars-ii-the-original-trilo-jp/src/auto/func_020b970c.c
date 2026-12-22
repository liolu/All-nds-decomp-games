/* compiler: 2.0/base */
#include "m2c.h"

s32 func_0205da50();       /* extern */
M2C_UNK func_020b977c(); /* extern */

void func_020b970c(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0 = func_0205da50(0x20, 3, 4);
    if (temp_r0 == 0) {
        return;
    }
    func_020b977c(temp_r0, arg1, arg0, 0);
}
