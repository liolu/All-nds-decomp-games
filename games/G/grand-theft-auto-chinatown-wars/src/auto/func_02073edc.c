/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02073e88();
s32 func_02073edc(s32 arg0, void *arg1, void *arg2) {
    if ((M2C_FIELD(arg2, u8 *, 6) != 0) || (M2C_FIELD(arg1, u8 *, 0x10) != 0)) {
        func_02073e88(arg0);
    }
    M2C_FIELD(arg2, u8 *, 6) = 0U;
    M2C_FIELD(arg2, s8 *, 4) = 0;
    return 1;
}
