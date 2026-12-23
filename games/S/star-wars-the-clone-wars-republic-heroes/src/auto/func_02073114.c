/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK (*data_020bf32c)(u16, u16);

void func_02073114(void *arg0) {
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 0x1C);
    data_020bf32c(M2C_FIELD(temp_r1, u16 *, 6), M2C_FIELD(temp_r1, u16 *, 4));
}
