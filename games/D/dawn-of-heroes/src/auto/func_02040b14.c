/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02040b14(void *arg0, s16 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, s16 *, 0x16) = arg1;
    }
}
