/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202bd4c();                     /* extern */
s32 func_0202d78c();                /* extern */
s32 func_02063f44();                                /* extern */
M2C_UNK func_02065364();                /* extern */
M2C_UNK func_02065394();                     /* extern */

void func_020c7c70(void *arg0) {
    if (func_0202d78c(0, 2) == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 3;
    func_02065364(func_02063f44(), 3);
    func_02065394(3);
    func_02065364(func_02063f44(), 1);
    M2C_FIELD(arg0, s32 *, 0xC) = 7;
    func_0202bd4c(2);
}
