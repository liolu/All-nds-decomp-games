/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02024c1c(void *arg0) {
    M2C_FIELD(arg0, s16 *, 4) = (s16) (M2C_FIELD(arg0, s16 *, 4) + 0x19A);
    if ((s32) M2C_FIELD(arg0, s16 *, 4) > 0x3000) {
        M2C_FIELD(arg0, s16 *, 4) = 0x3000;
    }
}
