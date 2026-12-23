/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0208548c(void **arg0, s16 arg1, s16 arg2) {
    void *temp_r4;

    temp_r4 = *arg0;
    if (temp_r4 != NULL) {
        M2C_FIELD(temp_r4, s16 *, 0x34) = 2;
        M2C_FIELD(*arg0, s16 *, 0x38)   = arg1;
        M2C_FIELD(*arg0, s16 *, 0x3A)   = arg2;
    }
}
