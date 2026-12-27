#include "m2c.h"

extern M2C_UNK data_02176634;

void func_020aca00(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02176634;
    M2C_FIELD(arg0, s32 *, 4)      = arg1;
}
