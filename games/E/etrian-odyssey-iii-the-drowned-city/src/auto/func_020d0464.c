/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020390d8(); /* extern */
s32 func_ov000_01ff9b7c(); /* extern */

void func_020d0464(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, void *arg3) {
    func_020390d8(arg0, arg1, arg3, arg3 + 4);
    M2C_FIELD(arg3, s32 *, 8) = (s32) (0x20000 - func_ov000_01ff9b7c(arg2, 0, 0x40000));
}
