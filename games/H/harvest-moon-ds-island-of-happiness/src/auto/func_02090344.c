#include "m2c.h"

M2C_UNK func_0208eb08();               /* extern */
s32 func_0208ec0c();                             /* extern */
M2C_UNK func_02090338();      /* extern */

void func_02090344(M2C_UNK arg0, void *arg1, s16 arg2, s16 arg3) {
    func_0208eb08(M2C_FIELD(arg1, s32 *, 0), (arg2 - (func_0208ec0c(M2C_FIELD(arg1, s32 *, 0)) >> 1)) - 4, arg3 - 8);
    func_02090338(arg0, M2C_FIELD(arg1, s32 *, 4), arg2, arg3);
    M2C_FIELD(arg1, s16 *, 0xC) = arg2;
    M2C_FIELD(arg1, s16 *, 0xE) = arg3;
}
