#include "m2c.h"

M2C_UNK abort();
M2C_UNK printf(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32);
extern M2C_UNK data_02037c70;

void __msl_assertion_failed(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    printf(&data_02037c70, arg0, arg1, arg2, arg3);
    abort();
}
