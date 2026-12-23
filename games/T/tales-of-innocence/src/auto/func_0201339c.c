/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK func_020133c8;
extern M2C_UNK func_020133f8;
extern M2C_UNK func_02013448;

void func_0201339c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x14) = &func_020133c8;
    M2C_FIELD(arg0, s8 *, 0x8E)       = 2;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &func_020133f8;
    M2C_FIELD(arg0, s8 *, 0x92)       = 2;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &func_02013448;
    M2C_FIELD(arg0, s8 *, 0x90)       = 2;
}
