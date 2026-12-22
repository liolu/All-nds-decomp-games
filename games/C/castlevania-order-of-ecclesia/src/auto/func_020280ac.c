#include "m2c.h"

M2C_UNK func_02027cf8();                         /* extern */

void func_020280ac(void *arg0) {
    func_02027cf8(M2C_FIELD(arg0, s32 *, 8));
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
