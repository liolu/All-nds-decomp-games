#include "m2c.h"

M2C_UNK func_020db9c0(); /* extern */
extern M2C_UNK func_0204b6b0;
extern M2C_UNK func_0204b6bc;

void *func_0204b6c0(void *arg0) {
    func_020db9c0(arg0, 0x10, 0x4A, &func_0204b6b0, &func_0204b6bc);
    M2C_FIELD(arg0, s16 *, 0x4A0) = 0;
    return arg0;
}
