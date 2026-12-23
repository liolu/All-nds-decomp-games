/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020b6180;
extern M2C_UNK data_020ba89c;

void func_02084b84(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b6180;
    M2C_FIELD(arg0, s16 *, 4)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ba89c;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
}
