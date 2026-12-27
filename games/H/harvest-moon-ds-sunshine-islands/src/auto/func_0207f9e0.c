#include "m2c.h"

M2C_UNK func_0208034c();                /* extern */

s32 func_0207f9e0(void *arg0, M2C_UNK arg1) {
    func_0208034c(M2C_FIELD(arg0, s32 *, 8));
    func_0208034c(M2C_FIELD(arg0, s32 *, 8) + 0x20, arg1);
    return 1;
}
