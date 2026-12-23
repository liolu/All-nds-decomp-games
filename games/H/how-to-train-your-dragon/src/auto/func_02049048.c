/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK func_02049144;

void func_02049048(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &func_02049144;
    M2C_FIELD(arg0, s8 *, 0x90)       = 2;
}
