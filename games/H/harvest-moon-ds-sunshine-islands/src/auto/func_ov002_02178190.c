#include "m2c.h"

M2C_UNK func_ov002_02171a04(); /* extern */
M2C_UNK func_ov002_0217824c();                /* extern */

void func_ov002_02178190(void *arg0) {
    func_ov002_02171a04(M2C_FIELD(arg0, s32 *, 4), 5, 1);
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    func_ov002_0217824c(arg0);
}
