/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020e9740(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = NULL;
    M2C_FIELD(arg0, void **, 4) = arg0;
    M2C_FIELD(arg0, void **, 0) = arg0;
}
