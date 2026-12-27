#include "m2c.h"

M2C_UNK func_02005e5c();                /* extern */
M2C_UNK func_ov004_02159e68();                      /* extern */

void func_ov004_02159d08(void *arg0, M2C_UNK arg1) {
    func_ov004_02159e68();
    func_02005e5c(M2C_FIELD(arg0, s32 *, 4), arg1);
}
