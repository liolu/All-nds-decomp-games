/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020c3388(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, u8 *, 5) != 0) {
        M2C_FIELD(arg0, s8 *, 6) = (s8) (arg1 + 1);
    }
}
