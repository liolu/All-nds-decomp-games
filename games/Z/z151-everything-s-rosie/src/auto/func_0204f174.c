/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020213d0();                         /* extern */
M2C_UNK func_0204ef64();                      /* extern */

void func_0204f174(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        return;
    }
    func_020213d0(arg0 + 0x3C);
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    func_0204ef64(arg0);
}
