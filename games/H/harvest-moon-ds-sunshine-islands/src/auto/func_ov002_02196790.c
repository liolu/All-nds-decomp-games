#include "m2c.h"

M2C_UNK func_02035e8c();            /* extern */
M2C_UNK func_ov002_02196930();       /* extern */

void func_ov002_02196790(void *arg0) {
    func_02035e8c(0x65, 2);
    func_ov002_02196930(arg0, 0);
    M2C_FIELD(arg0, s8 *, 0x3C) = 2;
}
