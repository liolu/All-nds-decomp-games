#include "m2c.h"

extern M2C_UNK func_0207f544;
extern M2C_UNK func_0207fa40;
extern M2C_UNK func_0207fc1c;
extern M2C_UNK func_0208080c;
extern M2C_UNK func_02080824;

void func_0207ec48(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0)         = 0xB4;
    M2C_FIELD(arg0, s32 *, 4)         = 3;
    M2C_FIELD(arg0, M2C_UNK **, 8)    = &func_0207fc1c;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)  = &func_0207fa40;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &func_0208080c;
    M2C_FIELD(arg0, s32 *, 0x14)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &func_02080824;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &func_0207f544;
}
