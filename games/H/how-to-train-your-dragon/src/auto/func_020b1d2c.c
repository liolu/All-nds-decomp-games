/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020fa474;

void func_020b1d2c(void *arg0, u8 *arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fa474;
    M2C_FIELD(arg0, u8 *, 4)       = (u8) *arg1;
}
