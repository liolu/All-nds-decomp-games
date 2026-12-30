#include "m2c.h"

s32 func_02038f74();                             /* extern */
M2C_UNK func_0209d038();                      /* extern */

void func_020345ac(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x118) = func_02038f74(M2C_FIELD(arg0, s32 *, 0xCC) + 0x348);
    func_0209d038(arg0 + 0x110);
}
