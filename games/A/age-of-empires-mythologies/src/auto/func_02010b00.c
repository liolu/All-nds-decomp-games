/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02139ebc;

void func_02010b00(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02139ebc;
    M2C_FIELD(arg0, s8 *, 4)       = 0x1F;
    M2C_FIELD(arg0, s8 *, 5)       = 0;
    M2C_FIELD(arg0, s8 *, 6)       = 1;
    M2C_FIELD(arg0, s8 *, 7)       = 5;
}
