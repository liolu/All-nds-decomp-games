/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_0218f0a8;

void func_020b2880(void *arg0, u8 *arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0218f0a8;
    M2C_FIELD(arg0, u8 *, 4)       = (u8) *arg1;
}
