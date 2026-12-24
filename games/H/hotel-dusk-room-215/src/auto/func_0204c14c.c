#include "m2c.h"

M2C_UNK func_02098d40();                      /* extern */
M2C_UNK func_020dbb5c(); /* extern */
extern M2C_UNK func_0204c148;

void *func_0204c14c(void *arg0) {
    func_020dbb5c(M2C_FIELD(arg0, s32 *, 4), 8, 8, &func_0204c148);
    M2C_FIELD(arg0, s32 *, 4)   = 0;
    M2C_FIELD(arg0, s32 *, 8)   = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    func_02098d40(arg0);
    return arg0;
}
