/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02005a2c(s32 arg0, void **arg1, s32 arg2) {
    M2C_FIELD(*arg1, s16 *, 0) = (s16) (arg0 + 0xFF00);
    if (arg2 != 0) {
        M2C_FIELD(*arg1, s16 *, 2) = 0;
    }
}
