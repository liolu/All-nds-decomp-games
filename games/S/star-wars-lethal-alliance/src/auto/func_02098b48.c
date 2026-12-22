#include "m2c.h"

void func_02098b48(void *arg0) {
    void **temp_r0;

    temp_r0 = M2C_FIELD(arg0, void ***, 0);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 0x14)(temp_r0, M2C_FIELD(arg0, s32 *, 8));
}
