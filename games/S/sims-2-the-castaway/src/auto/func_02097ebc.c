#include "m2c.h"

M2C_UNK func_02097c0c(M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_02097d98(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_02097dfc(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_02097e5c(M2C_UNK *);                   /* extern */

void func_02097ebc(M2C_UNK *arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    u8 sp6C[36];
    u8 sp48[36];
    u8 sp24[36];
    u8 sp0[36];

    func_02097e5c(sp6C);
    func_02097dfc(sp24, arg2);
    func_02097d98(sp0, arg3);
    func_02097c0c(sp48, sp24, sp0);
    func_02097c0c(arg0, sp6C, sp48);
}
