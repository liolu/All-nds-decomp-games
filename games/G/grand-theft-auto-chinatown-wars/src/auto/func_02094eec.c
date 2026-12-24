/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02094dc4();
void func_02094ddc();
void func_02094eec(void *arg0, s8 arg1) {
    if ((arg1 == 0) && (M2C_FIELD(arg0, u8 *, 0x29) == 0)) {
        func_02094dc4((s32) arg0);
        M2C_FIELD(arg0, u8 *, 0x29) = 1U;
        func_02094ddc((s32) arg0);
        M2C_FIELD(arg0, s8 *, 0x28) = 1;
    }
    M2C_FIELD(arg0, s8 *, 0x2A) = arg1;
}
