/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02040b2c(void *arg0, s8 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, s8 *, 0xD) = arg1;
    }
}
