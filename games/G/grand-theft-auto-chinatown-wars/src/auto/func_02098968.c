/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02098968(s32 arg0, s32 arg1) {
    if (arg1 != -1) {
        M2C_FIELD((arg0 + (0xAC * arg1)), s8 *, 0xA5) = 1;
    }
}
