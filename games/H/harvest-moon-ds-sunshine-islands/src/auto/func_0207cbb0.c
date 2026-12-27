#include "m2c.h"

M2C_UNK func_02044834();                /* extern */

void func_0207cbb0(void *arg0, s32 arg1) {
    func_02044834(M2C_FIELD(arg0, s32 *, 8), 0);
    M2C_FIELD(arg0, s32 *, 0x50) = arg1;
}
