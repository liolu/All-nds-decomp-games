/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020b6180;
extern M2C_UNK data_020b73f4;

void func_02063f30(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b6180;
    M2C_FIELD(arg0, s16 *, 4)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b73f4;
}
