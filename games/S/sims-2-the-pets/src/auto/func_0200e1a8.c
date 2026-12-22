/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0200789c();              /* extern */

void func_0200e1a8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x43C) == 2) {
        return;
    }
    func_0200789c(arg0, arg0 + 0x2E0);
    M2C_FIELD(arg0, s32 *, 0x43C) = 2;
}
