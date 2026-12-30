#include "m2c.h"

s32 func_02038a78();                             /* extern */
M2C_UNK func_0209b594();                      /* extern */

void func_020341a0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x118) = func_02038a78(M2C_FIELD(arg0, s32 *, 0xCC) + 0x348);
    func_0209b594(arg0 + 0x110);
}
