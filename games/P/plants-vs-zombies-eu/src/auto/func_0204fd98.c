/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020c1120();             /* extern */

void func_0204fd98(void *arg0, M2C_UNK arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x18) != 0) {
        return;
    }
    func_020c1120(arg1, arg0);
}
