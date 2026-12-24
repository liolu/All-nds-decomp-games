#include "m2c.h"

M2C_UNK func_02004f30();                      /* extern */
M2C_UNK func_020dbb5c(); /* extern */
extern M2C_UNK func_0208f95c;

void *func_0208feb4(void *arg0) {
    func_020dbb5c(M2C_FIELD(arg0, s32 *, 0x10), 8, 8, &func_0208f95c);
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    func_02004f30(arg0);
    return arg0;
}
