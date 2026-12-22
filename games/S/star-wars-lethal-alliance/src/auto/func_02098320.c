#include "m2c.h"

extern void *data_020ec654;

void func_02098320(M2C_UNK arg0) {
    void **temp_r0;

    M2C_FIELD(data_020ec654, s16 *, 0)   = 1;
    M2C_FIELD(data_020ec654, s8 *, 0xC8) = 1;
    temp_r0                              = M2C_FIELD(data_020ec654, void ***, 0x9C);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK), 0x14)(temp_r0, arg0);
}
