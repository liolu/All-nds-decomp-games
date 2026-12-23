/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020844f8(void **arg0, void *arg1) {
    M2C_FIELD(arg1, void **, 0x7C) = (void *) *arg0;
    *arg0                          = arg1;
}
