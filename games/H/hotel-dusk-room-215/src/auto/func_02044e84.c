#include "m2c.h"

M2C_UNK func_020dbb5c(); /* extern */
extern M2C_UNK func_02044ebc;

void *func_02044e84(void *arg0) {
    func_020dbb5c(M2C_FIELD(arg0, s32 *, 0), 0x14, 8, &func_02044ebc);
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    return arg0;
}
