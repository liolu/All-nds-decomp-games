#include "m2c.h"

M2C_UNK func_0201cc10();    /* extern */
extern M2C_UNK func_020035cc;
extern M2C_UNK func_020036e0;
extern M2C_UNK func_02003764;
extern M2C_UNK func_02003950;

void func_0200405c(void *arg0) {
    func_0201cc10(0, arg0, 0x48);
    M2C_FIELD(arg0, s32 *, 0x10)      = 1;
    M2C_FIELD(arg0, s32 *, 0x14)      = 3;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &func_020035cc;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &func_020036e0;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &func_02003764;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &func_02003950;
}
