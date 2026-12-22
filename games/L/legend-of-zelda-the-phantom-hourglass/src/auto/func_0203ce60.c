#include "m2c.h"

M2C_UNK func_0204f614(); /* extern */
extern M2C_UNK func_0203cda0;
extern M2C_UNK func_0203cdc0;

void *func_0203ce60(void *arg0) {
    func_0204f614(arg0, 0x14, 0x10, &func_0203cda0, &func_0203cdc0);
    M2C_FIELD(arg0, s16 *, 0x140) = 0;
    M2C_FIELD(arg0, s32 *, 0x144) = 0;
    M2C_FIELD(arg0, s32 *, 0x148) = -1;
    M2C_FIELD(arg0, s32 *, 0x14C) = -1;
    M2C_FIELD(arg0, s32 *, 0x150) = -1;
    return arg0;
}
