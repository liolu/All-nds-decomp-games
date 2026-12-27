#include "m2c.h"

M2C_UNK func_02126234(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_0212696c(void *, s32);                 /* extern */
M2C_UNK func_02126998(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_02126a18(void *, M2C_UNK);             /* extern */
s32 func_02127bdc(M2C_UNK);                         /* extern */

void func_02126c2c(void *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    func_0212696c(arg0, func_02127bdc(arg1));
    M2C_FIELD(arg0, s8 *, 0xD) = 1;
    func_02126a18(arg0, 0xEF);
    func_02126998(arg0, arg2, 0);
    M2C_FIELD(arg0, s8 *, 0xC) = 4;
    func_02126234(0, 4, arg3);
}
