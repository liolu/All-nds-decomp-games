/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020bf32c;

void func_02073128(void *arg0, s32 arg1) {
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 0x1C);
    M2C_FIELD(&data_020bf32c, M2C_UNK(**)(u16, u16, s32), 4)(M2C_FIELD(temp_r1, u16 *, 6), M2C_FIELD(temp_r1, u16 *, 4), arg1);
}
