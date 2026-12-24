/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_ov100_02228890;
extern M2C_UNK data_ov100_02228924;

void func_ov100_02227788(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x60)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x7C) = &data_ov100_02228924;
    M2C_FIELD(arg0, M2C_UNK **, 0x80) = &data_ov100_02228890;
    M2C_FIELD(arg0, s32 *, 0x68)      = 0x25;
}
