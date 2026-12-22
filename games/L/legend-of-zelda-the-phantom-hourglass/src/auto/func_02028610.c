#include "m2c.h"

M2C_UNK func_02027c68();             /* extern */
M2C_UNK func_02028458();                      /* extern */
M2C_UNK func_0202864c();             /* extern */

void func_02028610(void *arg0, M2C_UNK arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x34) = arg2;
    M2C_FIELD(arg0, s32 *, 0x38) = -1;
    func_02027c68(arg0 + 0x3C, 1);
    func_02028458(arg0);
    func_0202864c(arg0, arg1);
}
