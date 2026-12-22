#include "m2c.h"

M2C_UNK func_020078c0();    /* extern */
extern M2C_UNK func_020252a8;
extern M2C_UNK func_020253cc;
extern M2C_UNK func_02025458;
extern M2C_UNK func_0202564c;

void func_02025c20(void *arg0) {
    func_020078c0(0, arg0, 0x48);
    M2C_FIELD(arg0, s32 *, 0x10)      = 1;
    M2C_FIELD(arg0, s32 *, 0x14)      = 3;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &func_020252a8;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &func_020253cc;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &func_02025458;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &func_0202564c;
}
