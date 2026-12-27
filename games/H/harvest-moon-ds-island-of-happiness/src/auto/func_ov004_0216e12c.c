#include "m2c.h"

M2C_UNK func_02058320();   /* extern */

void func_ov004_0216e12c(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x15) = arg1;
    M2C_FIELD(arg0, s8 *, 0x14) = 1;
    func_02058320(6, 1, 1);
    func_02058320(6, 1, 0);
}
