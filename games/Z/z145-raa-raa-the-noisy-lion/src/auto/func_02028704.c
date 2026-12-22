/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0202871c();                            /* extern */

void func_02028704(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x18) = arg1;
    if (arg1 == 0) {
        return;
    }
    func_0202871c();
}
