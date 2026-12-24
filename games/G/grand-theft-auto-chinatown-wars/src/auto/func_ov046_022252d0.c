/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov046_022252ec();
void func_ov046_0222530c();
extern M2C_UNK data_ov046_0222603c;

s32 func_ov046_022252d0(s32 arg0) {
    func_ov046_022252ec(arg0);
    *(M2C_UNK *) arg0 = &data_ov046_0222603c;
    func_ov046_0222530c(arg0 + 8);
    return arg0;
}
