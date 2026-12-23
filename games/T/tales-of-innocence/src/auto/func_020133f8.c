/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK func_02013408;

void func_020133f8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &func_02013408;
    M2C_FIELD(arg0, s8 *, 0x92)       = 3;
}
