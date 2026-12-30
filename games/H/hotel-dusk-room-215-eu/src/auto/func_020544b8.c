#include "m2c.h"

M2C_UNK func_020ddd04(); /* extern */
extern M2C_UNK func_020543ac;

void *func_020544b8(void *arg0) {
    func_020ddd04(M2C_FIELD(arg0, s32 *, 0), 8, 8, &func_020543ac);
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    return arg0;
}
