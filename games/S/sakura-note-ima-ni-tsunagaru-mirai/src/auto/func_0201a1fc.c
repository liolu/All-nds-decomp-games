#include "m2c.h"

M2C_UNK func_02018d0c();                      /* extern */
M2C_UNK func_0201a0d4();             /* extern */
M2C_UNK func_0201a2bc();             /* extern */

void func_0201a1fc(void *arg0, M2C_UNK arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x34) = arg2;
    M2C_FIELD(arg0, s32 *, 0x38) = -1;
    func_0201a0d4(arg0 + 0x3C, 1);
    func_02018d0c(arg0);
    func_0201a2bc(arg0, arg1);
}
