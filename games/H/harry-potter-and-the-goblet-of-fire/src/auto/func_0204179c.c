/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

void func_0204179c(void *arg0, s32 *arg1) {
    s32 temp_r1;

    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = -1;
    temp_r1                   = *arg1;
    if (temp_r1 != 0) {
        M2C_FIELD(arg0, s32 *, 0) = temp_r1;
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
}
