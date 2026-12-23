/* compiler: 2.0/sp1p6 -O4,s -thumb */
#include "m2c.h"

void func_0202bb84(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xC08) = (s32) (M2C_FIELD(arg0, s32 *, 0xC08) | (1 << arg1));
}
