/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_0211cd08;

void func_020a2b0c(void *arg0, u8 *arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0211cd08;
    M2C_FIELD(arg0, u8 *, 4)       = (u8) *arg1;
}
