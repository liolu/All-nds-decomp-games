/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_02120914;

void func_020a73f4(void *arg0, u8 *arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02120914;
    M2C_FIELD(arg0, u8 *, 4)       = (u8) *arg1;
}
