#include "m2c.h"

extern M2C_UNK data_020d20b8;
extern M2C_UNK data_020d20c8;

void func_02034094(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x280) = &data_020d20b8;
    M2C_FIELD(arg0, M2C_UNK **, 0x284) = &data_020d20b8;
    M2C_FIELD(arg0, M2C_UNK **, 0x244) = &data_020d20c8;
}
