/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02068600(void *arg0) {
    s32 temp_r1;

    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x78) - 1;
    M2C_FIELD(arg0, s32 *, 0x78) = temp_r1;
    if (temp_r1 >= 0) {
        return 1;
    }
    return 0;
}
