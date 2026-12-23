/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_0213a0b8;
extern void *data_02158170;

void func_02015e04(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0213a0b8;
    M2C_FIELD(arg0, void **, 4)    = (void *) data_02158170;
    data_02158170                  = arg0;
}
