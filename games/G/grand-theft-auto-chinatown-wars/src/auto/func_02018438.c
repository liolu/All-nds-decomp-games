/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02158bcc;

void func_02018438(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02158bcc;
    M2C_FIELD(arg0, s32 *, 4)      = 0x12345678;
    M2C_FIELD(arg0, s16 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = arg1;
}
