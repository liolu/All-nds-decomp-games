/* compiler: 1.2/sp3 -thumb */
#include "m2c.h"

void func_02083b88(void **arg0, s16 arg1, s16 arg2) {
    void *temp_r4;

    temp_r4 = *arg0;
    if (temp_r4 != NULL) {
        M2C_FIELD(temp_r4, s16 *, 0x34) = 2;
        M2C_FIELD(*arg0, s16 *, 0x38)   = arg1;
        M2C_FIELD(*arg0, s16 *, 0x3A)   = arg2;
    }
}
