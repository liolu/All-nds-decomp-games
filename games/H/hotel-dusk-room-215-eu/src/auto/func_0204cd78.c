#include "m2c.h"

M2C_UNK func_020ddd04(); /* extern */
extern M2C_UNK func_0204cdb0;

void *func_0204cd78(void *arg0) {
    func_020ddd04(M2C_FIELD(arg0, s32 *, 0), 8, 8, &func_0204cdb0);
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    return arg0;
}
