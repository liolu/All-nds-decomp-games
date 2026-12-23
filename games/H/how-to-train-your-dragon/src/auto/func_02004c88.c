/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020e79d4;
extern M2C_UNK data_020e7a4c;
extern M2C_UNK data_020e7a68;
extern M2C_UNK data_020ebf7c;

void func_02004c88(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e79d4;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_020ebf7c;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e7a4c;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_020e7a68;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
}
