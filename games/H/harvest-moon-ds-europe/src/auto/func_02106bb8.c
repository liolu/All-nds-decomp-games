#include "m2c.h"

extern M2C_UNK data_02174b3c;

void func_02106bb8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02174b3c;
    M2C_FIELD(arg0, s32 *, 4)      = arg1;
}
