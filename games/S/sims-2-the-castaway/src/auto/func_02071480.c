#include "m2c.h"

M2C_UNK func_01ff924c(s32, void *, M2C_UNK);        /* extern */
s32 func_0208acb8(s32);                             /* extern */
M2C_UNK func_0208b2a8(void *, M2C_UNK);             /* extern */

void func_02071480(void *arg0, M2C_UNK arg1) {
    func_0208acb8(M2C_FIELD(arg0, s32 *, 4));
    func_0208b2a8(arg0 + 8, arg1);
    func_01ff924c(func_0208acb8(M2C_FIELD(arg0, s32 *, 4)), arg0 + 8, 0x400);
}
