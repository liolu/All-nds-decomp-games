#include "m2c.h"

s32 func_02038990();                             /* extern */
M2C_UNK func_0209b58c();                      /* extern */

void func_0203409c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x118) = func_02038990(M2C_FIELD(arg0, s32 *, 0xCC) + 0x348);
    func_0209b58c(arg0 + 0x110);
}
