/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02185000;

void func_020489d0(void *arg0, u8 *arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02185000;
    M2C_FIELD(arg0, u8 *, 4)       = (u8) *arg1;
}
