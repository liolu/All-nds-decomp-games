/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020216a8();                         /* extern */
M2C_UNK func_020510e8();                      /* extern */
M2C_UNK func_02051104();                      /* extern */
M2C_UNK func_0205114c();                      /* extern */

void func_02051f5c(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        return;
    }
    func_020216a8(arg0 + 0x100);
    M2C_FIELD(arg0, s32 *, 0x100) = 0;
    func_020510e8(arg0);
    func_02051104(arg0);
    func_0205114c(arg0);
}
