#include "m2c.h"

s8 func_ov004_020b5b78(M2C_UNK);                    /* extern */
M2C_UNK func_ov004_020b5be4(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_ov004_020b8a9c();                      /* extern */

void func_ov004_020b934c(void *arg0, M2C_UNK arg1) {
    func_ov004_020b8a9c();
    M2C_FIELD(arg0, s8 *, 0x10) = func_ov004_020b5b78(arg1);
    func_ov004_020b5be4(arg1, 3);
}
