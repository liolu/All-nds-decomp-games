#include "m2c.h"

M2C_UNK func_020dbe48(); /* extern */
extern M2C_UNK func_0204c5f8;

void *func_0204c5c0(void *arg0) {
    func_020dbe48(M2C_FIELD(arg0, s32 *, 0), 8, 8, &func_0204c5f8);
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    return arg0;
}
