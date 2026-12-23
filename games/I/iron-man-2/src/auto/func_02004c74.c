/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_0217fa34;
extern M2C_UNK data_0217faac;
extern M2C_UNK data_0217fac8;
extern M2C_UNK data_02194318;

void func_02004c74(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0217fa34;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_02194318;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0217faac;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_0217fac8;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
}
