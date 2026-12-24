/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov180_022365e4(void *arg0, s16 arg1, s32 arg2) {
    M2C_FIELD(arg0, s8 *, 0x30)  = 1;
    M2C_FIELD(arg0, s16 *, 0x28) = arg1;
    if (arg2 != 0) {
        M2C_FIELD(arg0, s16 *, 0x2A) = (s16) M2C_FIELD(arg0, s16 *, 0x28);
    }
}
