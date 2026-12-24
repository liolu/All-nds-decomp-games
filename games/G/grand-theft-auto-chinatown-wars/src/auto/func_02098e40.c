/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02098e40(s32 *arg0, void *arg1, s32 arg2) {
    *arg0 = (s32) M2C_FIELD((M2C_FIELD(arg1, s32 *, 8) + (0xA * arg2)), u16 *, 4);
}
