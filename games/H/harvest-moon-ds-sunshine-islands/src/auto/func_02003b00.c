#include "m2c.h"

M2C_UNK func_02018838();    /* extern */
extern M2C_UNK func_02003070;
extern M2C_UNK func_02003184;
extern M2C_UNK func_02003208;
extern M2C_UNK func_020033f4;

void func_02003b00(void *arg0) {
    func_02018838(0, arg0, 0x48);
    M2C_FIELD(arg0, s32 *, 0x10)      = 1;
    M2C_FIELD(arg0, s32 *, 0x14)      = 3;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &func_02003070;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &func_02003184;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &func_02003208;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &func_020033f4;
}
