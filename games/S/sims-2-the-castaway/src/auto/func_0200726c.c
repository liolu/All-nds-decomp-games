#include "m2c.h"

M2C_UNK func_020997f8(s32);                         /* extern */

void func_0200726c(void *arg0) {
    func_020997f8(M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 4)   = 0;
    M2C_FIELD(arg0, s32 *, 8)   = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0)   = 0;
}
