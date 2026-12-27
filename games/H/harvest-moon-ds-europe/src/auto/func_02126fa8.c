#include "m2c.h"

s32 func_02124cd8(M2C_UNK *, M2C_UNK);              /* extern */
s32 func_02125200(M2C_UNK *, M2C_UNK, M2C_UNK);     /* extern */
M2C_UNK func_0212696c(void *, s32);                 /* extern */
M2C_UNK func_02126998(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_02126a18(void *, s32);                 /* extern */
extern M2C_UNK data_022bcb88;
extern M2C_UNK data_022bd5dc;

void func_02126fa8(M2C_UNK arg0, void *arg1) {
    func_0212696c(arg1, func_02125200(&data_022bcb88, arg0, 1));
    M2C_FIELD(arg1, s8 *, 0xD) = 1;
    func_02126a18(arg1, func_02124cd8(&data_022bd5dc, 8));
    func_02126998(arg1, 0, 0);
    M2C_FIELD(arg1, s8 *, 0xC) = 0;
}
