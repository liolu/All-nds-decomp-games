#include "m2c.h"

M2C_UNK func_020db9c0(); /* extern */
extern M2C_UNK func_01ff92fc;
extern M2C_UNK func_01ff930c;

void *func_02005000(void *arg0) {
    func_020db9c0(arg0, 2, 8, &func_01ff92fc, &func_01ff930c);
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    return arg0;
}
