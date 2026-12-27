#include "m2c.h"

extern M2C_UNK func_ov003_02171258;
extern M2C_UNK func_ov003_021712c4;

void func_ov003_0217122c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &func_ov003_02171258;
    M2C_FIELD(arg0, s8 *, 0x92)       = 3;
    M2C_FIELD(arg0, M2C_UNK **, 0x14) = &func_ov003_021712c4;
    M2C_FIELD(arg0, s8 *, 0x8E)       = 2;
}
