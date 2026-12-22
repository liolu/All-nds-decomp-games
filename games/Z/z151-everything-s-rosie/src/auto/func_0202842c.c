/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02028444();                            /* extern */

void func_0202842c(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x18) = arg1;
    if (arg1 == 0) {
        return;
    }
    func_02028444();
}
