/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_02058c54(void *arg0, void *arg1, void **arg2) {
    M2C_FIELD(arg0, void **, 0)  = arg1;
    M2C_FIELD(arg0, void ***, 4) = arg2;
    M2C_FIELD(arg1, void **, 4)  = arg0;
    *arg2                        = arg0;
}
