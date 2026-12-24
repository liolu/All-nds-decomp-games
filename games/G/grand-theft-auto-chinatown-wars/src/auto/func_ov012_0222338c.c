/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov012_022233a8();
void func_ov012_022233c8();
extern M2C_UNK data_ov012_0222470c;

s32 func_ov012_0222338c(s32 arg0) {
    func_ov012_022233a8(arg0);
    *(M2C_UNK *) arg0 = &data_ov012_0222470c;
    func_ov012_022233c8(arg0 + 8);
    return arg0;
}
