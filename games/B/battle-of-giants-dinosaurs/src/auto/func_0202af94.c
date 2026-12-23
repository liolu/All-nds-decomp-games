/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020b4f90;

void func_0202af94(void *arg0, void *arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b4f90;
    M2C_FIELD(arg0, void **, 4)    = arg1;
    M2C_FIELD(arg1, void **, 0xC)  = arg0;
}
