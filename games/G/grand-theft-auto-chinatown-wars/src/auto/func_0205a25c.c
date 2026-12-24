/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0205afa4();
s32 func_0205a25c(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0xF4);
    if (temp_r1 == 0) {
        return -1;
    }
    return func_0205afa4((s32) arg0, temp_r1);
}
