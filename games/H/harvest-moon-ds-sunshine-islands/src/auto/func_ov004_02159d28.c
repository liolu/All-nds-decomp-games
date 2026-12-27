#include "m2c.h"

M2C_UNK func_02005e48(); /* extern */
M2C_UNK func_ov004_02159e68();                      /* extern */

void func_ov004_02159d28(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    func_ov004_02159e68();
    func_02005e48(M2C_FIELD(arg0, s32 *, 4), arg1, 0, arg2, arg3);
}
