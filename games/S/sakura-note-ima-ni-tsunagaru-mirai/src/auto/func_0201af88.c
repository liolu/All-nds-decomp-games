#include "m2c.h"

M2C_UNK func_0200f21c();    /* extern */
extern M2C_UNK func_0201a4f8;
extern M2C_UNK func_0201a60c;
extern M2C_UNK func_0201a690;
extern M2C_UNK func_0201a87c;

void func_0201af88(void *arg0) {
    func_0200f21c(0, arg0, 0x48);
    M2C_FIELD(arg0, s32 *, 0x10)      = 1;
    M2C_FIELD(arg0, s32 *, 0x14)      = 3;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &func_0201a4f8;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &func_0201a60c;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &func_0201a690;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &func_0201a87c;
}
