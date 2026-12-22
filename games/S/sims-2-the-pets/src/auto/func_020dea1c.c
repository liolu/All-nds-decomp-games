/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020de894();    /* extern */

void func_020dea1c(void *arg0, M2C_UNK arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x28) & 1) {
        return;
    }
    func_020de894(arg0, arg1, 0);
}
