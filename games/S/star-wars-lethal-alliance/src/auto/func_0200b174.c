#include "m2c.h"

M2C_UNK func_020a30ac();                         /* extern */

void func_0200b174(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    func_020a30ac(M2C_FIELD(arg0, s32 *, 8));
}
