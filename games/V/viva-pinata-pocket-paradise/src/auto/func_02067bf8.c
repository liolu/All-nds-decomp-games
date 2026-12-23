/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02067bf8(void *arg0, s32 arg1) {
    if (arg1 == 0x66) {
        M2C_FIELD(arg0, s32 *, 0x440) = (s32) (4 | M2C_FIELD(arg0, s32 *, 0x440));
    }
}
