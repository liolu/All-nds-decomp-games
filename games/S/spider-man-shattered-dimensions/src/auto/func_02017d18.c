/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern M2C_UNK data_02127a88;

void func_02017d18(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02127a88;
    M2C_FIELD(arg0, s8 *, 4)       = 0x1F;
    M2C_FIELD(arg0, s8 *, 6)       = 1;
    M2C_FIELD(arg0, s8 *, 5)       = 0;
    M2C_FIELD(arg0, s8 *, 7)       = 4;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
}
