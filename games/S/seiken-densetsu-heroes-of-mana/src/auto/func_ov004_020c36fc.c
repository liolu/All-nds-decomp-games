#include "m2c.h"

M2C_UNK func_ov004_020b5b04(M2C_UNK, s32);          /* extern */
s8 func_ov004_020b5b78(M2C_UNK);                    /* extern */
M2C_UNK func_ov004_020b5be4(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_ov004_020be750();                      /* extern */

void func_ov004_020c36fc(void *arg0, M2C_UNK arg1) {
    func_ov004_020be750();
    func_ov004_020b5b04(arg1, arg0 + 0x10);
    M2C_FIELD(arg0, s8 *, 0x1C) = func_ov004_020b5b78(arg1);
    func_ov004_020b5be4(arg1, 3);
}
