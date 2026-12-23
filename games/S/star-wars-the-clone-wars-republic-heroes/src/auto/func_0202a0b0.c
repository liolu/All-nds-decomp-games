/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020c0238;

s32 func_0202a0b0(void *arg0) {
    void **temp_r0;

    temp_r0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x7C), void ***, 4);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK *), 0x28)(temp_r0, &data_020c0238);
    return 0;
}
