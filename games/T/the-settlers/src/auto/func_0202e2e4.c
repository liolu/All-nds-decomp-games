#include "m2c.h"

M2C_UNK func_02048b9c();                         /* extern */

void func_0202e2e4(void *arg0, s8 arg1) {
    func_02048b9c(M2C_FIELD(arg0, s32 *, 0xA58));
    M2C_FIELD(arg0, s8 *, 0xD60) = arg1;
}
