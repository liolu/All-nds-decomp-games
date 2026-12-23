/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_0206305c(s32 arg0, void **arg1, void **arg2) {
    M2C_FIELD(*arg2, void **, 0xC) = (void *) *arg1;
    *arg1                          = *arg2;
}
