/* compiler: 2.0/sp1p6 -O4,s -thumb */
#include "m2c.h"

void func_0202bbac(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xC0C) = (s32) (M2C_FIELD(arg0, s32 *, 0xC0C) | (1 << arg1));
}
