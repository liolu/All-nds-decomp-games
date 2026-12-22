#include "m2c.h"

extern void *data_020ec654;

void func_02098454(M2C_UNK arg0) {
    void **temp_r0;

    temp_r0 = M2C_FIELD(data_020ec654, void ***, 0x9C);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK), 0x2C)(temp_r0, arg0);
}
