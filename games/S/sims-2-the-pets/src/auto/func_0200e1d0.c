/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020077d4();              /* extern */

void func_0200e1d0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x43C) == 1) {
        return;
    }
    func_020077d4(arg0, arg0 + 0x2E0);
    M2C_FIELD(arg0, s32 *, 0x43C) = 1;
}
