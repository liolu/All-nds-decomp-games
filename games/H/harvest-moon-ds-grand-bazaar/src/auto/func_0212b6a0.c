#include "m2c.h"

M2C_UNK func_02122a88();                         /* extern */

void func_0212b6a0(void *arg0) {
    func_02122a88(M2C_FIELD(arg0, s32 *, 0));
    M2C_FIELD(arg0, s32 *, 0) = 0;
    func_02122a88(M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
