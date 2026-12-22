/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020216a8();                         /* extern */
M2C_UNK func_0204f894();                      /* extern */

void func_02050740(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        return;
    }
    func_020216a8(arg0 + 0xE8);
    M2C_FIELD(arg0, s32 *, 0xE8) = 0;
    func_0204f894(arg0);
}
